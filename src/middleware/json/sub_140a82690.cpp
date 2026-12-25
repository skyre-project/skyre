// name: Json::Reader::decodeNumber  // src: GUESS (confidence: high) (reads a whole number from a token, or passes it to decodeDouble if it is too long or has other characters)
// Makes a value of the digits of a token. What is no whole number, or too large for 64 bits, is read as a floating-point number.
#include <limits.h>
#include "jsoncpp_reader.h"

extern "C" bool Json_OurReader_decodeDouble(Json::Reader* self, const Json::Token* token, Json::Value* decoded);  // 140a81d70: decodeDouble
extern "C" Json::Value* Json_Value_assign(Json::Value* self, Json::Value* other);  // 140a7cd50: operator=; `other' is a copy

extern "C" bool sub_140a82690(Json::Reader* self, const Json::Token* token, Json::Value* decoded) {
    const char* current = token->start;
    const bool isNegative = *current == '-';
    if (isNegative)
        ++current;
    const unsigned long long maximum = isNegative ? 1ull << 63 : ULLONG_MAX;
    const unsigned long long threshold = maximum / 10;
    unsigned long long number = 0;
    while (current < token->end) {
        const char c = *current++;
        if (c < '0' || c > '9')
            return Json_OurReader_decodeDouble(self, token, decoded);
        const unsigned digit = c - '0';
        if (number >= threshold) {
            // one more digit fits only if it is the last one and small enough
            if (number > threshold || current != token->end || digit > maximum % 10)
                return Json_OurReader_decodeDouble(self, token, decoded);
        }
        number = number * 10 + digit;
    }
    Json::Value value;
    if (isNegative) {
        value.InitBasic(Json::intValue);
        value.asInt = -(long long)number;
    } else {
        value.InitBasic(number <= INT_MAX ? Json::intValue : Json::uintValue);
        value.asUInt = number;
    }
    Json_Value_assign(decoded, &value);
    return true;
}
