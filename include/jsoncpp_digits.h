// jsoncpp_digits.h -- writing the digits of a whole number from the last to the first. On top of jsoncpp_value.h.
// src: GUESS (confidence: high) (the same loop in both functions for whole numbers)
#pragma once
#include <string.h>
#include "jsoncpp_value.h"

namespace Json {

struct DigitBuffer {
    char text[25];  // 00
    char* first;    //     the first character that is written

    __forceinline DigitBuffer() : first(&text[sizeof(text) - 1]) { *first = 0; }

    __forceinline void Write(unsigned long long value) {
        do {
            *--first = (char)(value % 10 + '0');
            value /= 10;
        } while (value != 0);
    }

    __forceinline msvc::String* ToString(msvc::String* result, unsigned assertLine) const {
        if (first < text)
            Fail(L"current >= buffer", assertLine);
        ConstructString(result, first, strlen(first));
        return result;
    }
};

}  // namespace Json
