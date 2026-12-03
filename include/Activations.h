// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include <cmath>
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -


// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: identity
//      type:: activation function ( whatever )
//      desc:: yeah
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T identity( T in )
{
    return in;
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: binary
//      type:: activation function
//      desc:: 1 if equal to or over 0, 0 if under 
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T binary( T in )
{
    T retval = -1;
    if( in < 0 )
        retval = 0;
    else if( in >= 0 )
        retval = 1;
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: sigmoid
//      type:: function
//      desc:: pretty common one ( -1, 1 ) classic
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T sigmoid( T in )
{
    return 1.0 / ( 1.0 + std::exp( -1.0 * in ) );
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: softsign
//      type:: activation function
//      desc:: also pretty common ( -1, 1 )
//      note::
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T softsign( T in )
{
    return in / ( 1.0 + std::abs( in ) );
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: relu
//      type:: activation function
//      desc:: suuuuuppppperrr common [0, inf)
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T relu( T in )
{
    T retval;
    if( in <= 0 )
        retval = 0;
    else if( in > 0 )
        retval = in;
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: softplus
//      type:: activation function
//      desc:: ln based ( 0, inf )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T softplus( T in )
{
    return std::log( 1.0 + std::exp( in ) );
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: leaky relu
//      type:: activation function
//      desc:: relu with a soft side ( -inf, inf )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T leakyrelu( T in ) 
{
    T retval;
    if( in <= 0 )
        retval = 0.01 * in;
    else if( in > 0 )
        retval = in;
}

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: silu
//      type:: activation function
//      desc:: sigmoid lu ( cool ), [-0.278, inf ) ( look it up )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
template<typename T>
T silu( T in )
{
    return in / ( 1.0 + std::exp( -1.0 * in ) );
}