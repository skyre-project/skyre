// name: hkMath::hkToIntFast_140aabde0  // src: GUESS (confidence: low) (the largest whole number that is not above the value, from the bits of the float)
// Rounds a number down to a whole number, without the floating point unit. Retail does it without any branch. For numbers that do not fit into
// an int the result means nothing, but it is the same as retail's.
#include <string.h>

extern "C" int sub_140aabde0(float value) {
    constexpr int kMantissaBits = 23;
    constexpr int kExponentBias = 127;
    constexpr int kMaxShift = 31;

    unsigned bits;
    memcpy(&bits, &value, sizeof(bits));
    if ((bits & 0x7FFFFFFF) == 0)
        return 0;
    const bool isNegative = bits >> 31 != 0;
    const int exponent = (int)(bits >> kMantissaBits & 0xFF) - kExponentBias;
    const unsigned mantissa = (bits & 0x7FFFFF) | 0x800000;

    if (exponent >= kMantissaBits) {  // no digits after the point
        const int shift = exponent - kMantissaBits;
        const unsigned whole = mantissa << (shift < kMaxShift ? shift : kMaxShift);
        return (int)(isNegative ? 0 - whole : whole);
    }
    if (exponent < 0)
        return isNegative ? -1 : 0;
    const int shift = kMantissaBits - exponent;
    const int whole = (int)(mantissa >> shift);
    const bool hasFraction = (mantissa & ((1u << shift) - 1)) != 0;
    if (!isNegative)
        return whole;
    return hasFraction ? -whole - 1 : -whole;
}
