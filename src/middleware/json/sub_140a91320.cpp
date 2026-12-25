// name: Json::valueToString_140a91320  // src: GUESS (confidence: high) (writes an unsigned number as a text; asserts in line 0xfbc of jsoncpp.cpp)
// A whole number without sign as a text.
#include "jsoncpp_digits.h"

extern "C" msvc::String* sub_140a91320(msvc::String* result, unsigned long long value) {
    Json::DigitBuffer digits;
    digits.Write(value);
    return digits.ToString(result, 0xFBC);
}
