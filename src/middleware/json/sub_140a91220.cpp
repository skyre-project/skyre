// name: Json::valueToString_140a91220  // src: GUESS (confidence: high) (writes a signed number as a text; asserts in line 0xfb4 of jsoncpp.cpp)
// A whole number as a text.
#include "jsoncpp_digits.h"

extern "C" msvc::String* sub_140a91220(msvc::String* result, long long value) {
    const bool isNegative = value < 0;
    Json::DigitBuffer digits;
    digits.Write(isNegative ? 0 - (unsigned long long)value : (unsigned long long)value);
    if (isNegative)
        *--digits.first = '-';
    return digits.ToString(result, 0xFB4);
}
