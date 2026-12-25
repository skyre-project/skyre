// name: GASNumberUtil::IntToString_140d0aff0  // src: GUESS (confidence: medium) (writes a number from the end of a buffer with the radix 2, 8 or 16; everything else goes to the function for 10)
// Writes a whole number into the end of a buffer, with a radix of 2, 8, 10 or 16. Returns the first digit.
#include <stddef.h>

extern "C" char* GASNumberUtil_IntToString_0af60(int value, char* buffer, size_t size);  // 140d0af60: the same with radix 10

// For a radix that is a power of two. Writes the digits from the last to the first.
template <unsigned kBitsPerDigit>
static __forceinline char* WriteDigits(char* end, size_t maxDigits, unsigned value) {
    constexpr unsigned kDigitMask = (1u << kBitsPerDigit) - 1;
    char* first = end;
    for (unsigned i = 0; i < maxDigits; ++i) {
        const unsigned char digit = value & kDigitMask;
        *--first = (char)(digit > 9 ? 'a' + (digit - 10) : '0' + digit);
        value >>= kBitsPerDigit;
        if (value == 0)
            break;
    }
    return first;
}

// Fills up to 32 places, but returns the first 1, or the last digit if there is none.
static __forceinline char* WriteBits(char* end, size_t maxDigits, unsigned value) {
    constexpr unsigned kMaxBits = 32;
    char* firstOne = nullptr;
    char* place = end;
    for (unsigned i = 0; i < maxDigits && i < kMaxBits; ++i) {
        const bool isOne = (value & (1u << i)) != 0;
        *--place = isOne ? '1' : '0';
        if (isOne)
            firstOne = place;
    }
    return firstOne ? firstOne : end - 1;
}

extern "C" char* sub_140d0aff0(unsigned value, char* buffer, size_t size, int radix) {
    const size_t maxDigits = size - 1;
    char* end = buffer + maxDigits;
    *end = '\0';
    switch (radix) {
    case 2:
        return WriteBits(end, maxDigits, value);
    case 8:
        return WriteDigits<3>(end, maxDigits, value);
    case 16:
        return WriteDigits<4>(end, maxDigits, value);
    default:
        return GASNumberUtil_IntToString_0af60((int)value, buffer, size);
    }
}
