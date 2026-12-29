// name: DecodeJSONString  // src: GUESS (confidence: medium) (decodes backslash escapes and \uXXXX to UTF-8, appending into a FixedString buffer via sub_1412702c0)
// sub_1414497c0: decodes JSON escape sequences (including \uXXXX to UTF-8) into an output buffer
#include <stdint.h>

// Opaque_1414497c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414497c0_a2;

// Opaque_1414497c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414497c0_a3;

// Opaque_1414497c0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414497c0_a4;

extern "C" void FixedString_Append_702c0(void* self, const char* text, unsigned long long length);  // 1412702c0
extern "C" unsigned short bnet_ParseHex4(const void* self, void* a2, void* a3, void* a4);  // 14128edf0

namespace {
struct Span {
    const char* data;
    uint64_t size;
};
}

extern "C" void sub_1414497c0(const Span* span /* src: GUESS (low) */, Opaque_1414497c0_a2* sink /* src: GUESS (low) */, Opaque_1414497c0_a3* a3, Opaque_1414497c0_a4* context /* src: GUESS (low) */) {
    const char* cur = span->data;
    bool escaped = false;
    const char* end = cur + span->size;
    if (cur == end)
        return;

    for (const char* lookahead = cur + 5;; ++lookahead) {
        char c = *cur;
        char outChar;
        if (escaped) {
            if (c == 'u') {
                const char* p = cur - 1;
                const char* pEnd = lookahead;
                for (; p != pEnd; ++p) {
                    if (*p == '\\' && (uint64_t)(pEnd - p) >= 6 && p[1] == 'u') {
                        unsigned short cp = bnet_ParseHex4(p + 2, 0, 0, context);
                        if (cp < 0x80u) {
                            char buf1[2];
                            buf1[0] = cp;
                            buf1[1] = 0;
                            FixedString_Append_702c0(sink, buf1, 1);
                            p += 5;
                        } else if (cp < 0x800u) {
                            char buf2[3];
                            buf2[2] = 0;
                            buf2[1] = (cp & 0x3F) | 0x80;
                            buf2[0] = (cp >> 6) | 0xC0;
                            FixedString_Append_702c0(sink, buf2, 2);
                            p += 5;
                        } else {
                            if ((unsigned short)(cp + 0x2800) > 0x7FFu) {
                                char buf3[4];
                                buf3[3] = 0;
                                buf3[0] = (cp >> 12) | 0xE0;
                                buf3[2] = (cp & 0x3F) | 0x80;
                                buf3[1] = ((cp >> 6) & 0x3F) | 0x80;
                                FixedString_Append_702c0(sink, buf3, 3);
                            }
                            p += 5;
                        }
                    } else {
                        FixedString_Append_702c0(sink, p, 1);
                    }
                }
                cur += 4;
                lookahead += 4;
                escaped = false;
                goto next_char;
            }
            escaped = false;
            outChar = ' ';
            switch (c) {
            case '"':
                outChar = '"';
                break;
            case '\\':
                outChar = '\\';
                break;
            case '/':
                outChar = '/';
                break;
            case 'n':
                outChar = '\n';
                break;
            case 'r':
                outChar = '\r';
                break;
            case 't':
                outChar = '\t';
                break;
            default:
                break;
            }
        } else {
            if (c == '\\') {
                escaped = true;
                goto next_char;
            }
            outChar = c;
        }
        {
            char tmp = outChar;
            FixedString_Append_702c0(sink, &tmp, 1);
        }
    next_char:
        if (++cur == end)
            break;
    }
}
