// name: Json::valueToString  // src: FO4_PDB (order: between 140a8f120 and 140a91490; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 233, here 241)
// A number as a text with 17 digits. The decimal comma of some languages becomes a point.
#include <string.h>
#include "jsoncpp_value.h"

extern "C" int crt_sprintf_s_95650(char* buffer, size_t size, const char* format, ...);  // 140a95650: _snprintf

extern "C" msvc::String* sub_140a91120(msvc::String* result, double value) {
    char buffer[32];
    const int length = crt_sprintf_s_95650(buffer, sizeof(buffer), "%.17g", value);
    if (length < 0)
        Json::Fail(L"len >= 0", 0xFEC);
    for (char* c = buffer; c < buffer + length; ++c) {
        if (*c == ',')
            *c = '.';
    }
    Json::ConstructString(result, buffer, strlen(buffer));
    return result;
}
