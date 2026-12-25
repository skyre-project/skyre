// name: bnet::JsonParser::ParseString  // src: GUESS (confidence: high) (parses a delimited string token with backslash escapes into an output token record)
// sub_141475470: parses a delimited string token with backslash escapes into an output token record.
#include <stdint.h>

namespace {
struct TokenOut {
    uint32_t type;
    uint32_t f04;
    uint32_t len;
    uint32_t f0C;
    const char* start;
};
}  // namespace

extern "C" const char* sub_141475470(const char* str, TokenOut* out, char delim) {
    out->type = 0;
    *(uint64_t*)&out->f04 = 1;

    for (char c = *str; c != 0; c = *++str) {
        if (c > ' ')
            break;
    }

    if (*str == delim) {
        const char* p = str + 1;
        out->len = 0;
        out->start = p;
        uint16_t escaped = 0;
        char c = *p;
        if (c != 0) {
            while (true) {
                if (escaped) {
                    escaped = 0;
                } else if (c == '\\') {
                    escaped = 1;
                } else if (c == delim) {
                    out->type = 3;
                    return p + 1;
                }
                ++out->len;
                c = *++p;
                if (c == 0)
                    break;
            }
        }
        return p;
    }

    return str;
}
