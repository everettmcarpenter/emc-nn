// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include <cmath>
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T identity( T in )
{
    return in;
}

template<typename T>
T binary( T in )
{
    T retval = -1;
    if( in < 0 )
        retval = 0;
    else if( in >= 0 )
        retval = 1;
}

template<typename T>
T sigmoid( T in )
{
    return 1.0 / ( 1.0 + std::exp( -1.0 * in ) );
}

template<typename T>
T softsign( T in )
{
    return in / ( 1.0 + std::abs( in ) );
}

template<typename T>
T relu( T in )
{
    T retval;
    if( in <= 0 )
        retval = 0;
    else if( in > 0 )
        retval = in;
}

template<typename T>
T softplus( T in )
{
    return std::log( 1.0 + std::exp( in ) );
}

template<typename T>
T leakyReLU( T in ) 
{
    T retval;
    if( in <= 0 )
        retval = 0.01 * in;
    else if( in > 0 )
        retval = in;
}

template<typename T>
T silu( T in )
{
    return in / ( 1.0 + std::exp( -1.0 * in ) );
}