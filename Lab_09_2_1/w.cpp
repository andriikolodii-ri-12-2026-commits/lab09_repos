//////////////////////////////////////////////////////////////////////////////
// w.cpp
// файл реалізації функції

#include "macros.h"
#include "w.h"

#ifndef Z                                   // якщо Z не визначене –
#error Z is not defined                     // зупинити компіляцію з повідомленням
#endif

double w(const double x, const double y)
{
#if Z == 1                                  // компілюється гілка z = 1
    return MIN(SQR(x - y), ABS(y - x));
#else                                       // компілюється гілка z != 1
    return MAX(x + SQR(y), Z + SQR(x));
#endif
}