// name: UnescapeJsonText_1413f07a0  // src: GUESS (confidence: high) (goes over a JSON text, turns the escapes into characters and appends them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413f07a0: JSON string unescape into destination string buffer.
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" unsigned short bnet_ParseHex4(void* self, long long p2, long long p3, long long p4);  // 14128edf0

namespace {
struct Src {
    char* data;
    unsigned long long len;
};
typedef unsigned short (*Hex4Fn)(void*);
}

extern "C" void sub_1413f07a0(Src* object /* src: GUESS (low) */, long long* textOut /* src: GUESS (medium) */, long long unusedArg2 /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */) {
    (void)unusedArg2;
    (void)unusedArg3;
    char* data = object->data;
    unsigned char esc = 0;
    char* textEnd = object->data + object->len;
    if (data != textEnd) {
        for (char* i = data + 5;; ++i) {
            unsigned char c = *data;
            if (!esc) {
                if (c != 0x5c) {
                    char out = c;
                    FixedString_Append_70a00(textOut, (long long)&out, 1ULL);
                } else {
                    esc = 1;
                }
            } else if (c == 'u') {
                char* cursor = data - 1;
                if (cursor != i) {
                    do {
                        if (*cursor == 0x5c && (unsigned long long)(i - cursor) >= 6 && cursor[1] == 'u') {
                            unsigned short cp = ((Hex4Fn)bnet_ParseHex4)(cursor + 2);
                            if (cp >= 0x80) {
                                if (cp >= 0x800) {
                                    if ((unsigned short)(cp + 0x2800) > 0x7FF) {
                                        char b[4];
                                        b[3] = 0;
                                        b[0] = (cp >> 12) | 0xE0;
                                        b[2] = (cp & 0x3F) | 0x80;
                                        b[1] = ((cp >> 6) & 0x3F) | 0x80;
                                        FixedString_Append_70a00(textOut, (long long)b, 3ULL);
                                    }
                                    cursor += 5;
                                } else {
                                    char b[3];
                                    b[2] = 0;
                                    b[1] = (cp & 0x3F) | 0x80;
                                    b[0] = (cp >> 6) | 0xC0;
                                    FixedString_Append_70a00(textOut, (long long)b, 2ULL);
                                    cursor += 5;
                                }
                            } else {
                                char b[2];
                                b[0] = cp;
                                b[1] = 0;
                                FixedString_Append_70a00(textOut, (long long)b, 1ULL);
                                cursor += 5;
                            }
                        } else {
                            FixedString_Append_70a00(textOut, (long long)cursor, 1ULL);
                        }
                        ++cursor;
                    } while (cursor != i);
                }
                data += 4;
                i += 4;
                esc = 0;
            } else {
                esc = 0;
                char out = ' ';
                switch ((char)c) {
                case '"': out = '"'; break;
                case '/': out = '/'; break;
                case 0x5c: out = 0x5c; break;
                case 'n': out = '\n'; break;
                case 'r': out = '\r'; break;
                case 't': out = '\t'; break;
                default: break;
                }
                FixedString_Append_70a00(textOut, (long long)&out, 1ULL);
            }
            if (++data == textEnd)
                return;
        }
    }
}
