// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          includes
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    #include <cmath>
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//          definitions   
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: identity
//      type:: activation function ( whatever )
//      desc:: yeah
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double identity( double in )
{
    return in;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: binary
//      type:: activation function
//      desc:: 1 if equal to or over 0, 0 if under 
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double binary( double in )
{
    double retval = -1;
    if( in < 0 )
        retval = 0;
    else if( in >= 0 )
        retval = 1;
    return retval;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: sigmoid
//      type:: function
//      desc:: pretty common one ( -1, 1 ) classic
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double sigmoid( double in )
{
    return 1.0 / ( 1.0 + std::exp( -1.0 * in ) );
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: softsign
//      type:: activation function
//      desc:: also pretty common ( -1, 1 )
//      note::
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double softsign( double in )
{
    return in / ( 1.0 + std::abs( in ) );
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: relu
//      type:: activation function
//      desc:: suuuuuppppperrr common [0, inf)
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double relu( double in )
{
    double retval;
    if( in <= 0 )
        retval = 0;
    else if( in > 0 )
        retval = in;
    return retval;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: softplus
//      type:: activation function
//      desc:: ln based ( 0, inf )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double softplus( double in )
{
    return std::log( 1.0 + std::exp( in ) );
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: leaky relu
//      type:: activation function
//      desc:: relu with a soft side ( -inf, inf )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double leakyrelu( double in ) 
{
    double retval;
    if( in <= 0 )
        retval = 0.01 * in;
    else if( in > 0 )
        retval = in;
    return retval;
}



// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
//      name:: silu
//      type:: activation function
//      desc:: sigmoid lu ( cool ), [-0.278, inf ) ( look it up )
//      note:: 
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
static double silu( double in )
{
    return in / ( 1.0 + std::exp( -1.0 * in ) );
}