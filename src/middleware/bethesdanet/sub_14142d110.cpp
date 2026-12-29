// name: UnescapeJsonText_14142d110  // src: GUESS (confidence: high) (goes over a JSON text, turns the escapes into characters and appends them)
// sub_14142d110: JSON string unescape. a1 = {const char* data, size_t len} source (escaped body), a2 = output
// string; sub_141318560(out, bytes, n) appends. Handles \" \ \/ \n \r \t and \uXXXX (UTF-8 encoded; lone surrogates
// are skipped); any other escape character yields a space.
extern "C" unsigned short bnet_ParseHex4(const char* hex4);  // 14128edf0
extern "C" void FixedString_Append_18560(void* out, const char* bytes, unsigned long long);  // 141318560

extern "C" void sub_14142d110(char** text /* src: GUESS (medium) */, void* a2) {
    char* cur = text[0];
    bool escaped = false;
    char* end = text[0] + (unsigned long long)text[1];
    if (cur == end)
        return;
    for (char* i = cur + 5;; ++i) {
        char c = *cur;
        if (!escaped) {
            if (c != 0x5c) {
                char buf = c;
                FixedString_Append_18560(a2, &buf, 1);
            } else {
                escaped = true;
            }
        } else if (c == 0x75) {
            char* p = cur - 1;
            if (p != i) {
                do {
                    if (*p == 0x5c && (unsigned long long)(i - p) >= 6 && p[1] == 0x75) {
                        unsigned short v = bnet_ParseHex4(p + 2);
                        if (v >= 0x80) {
                            if (v >= 0x800) {
                                if ((unsigned short)(v + 0x2800) > 0x7ff) {
                                    char b[4];
                                    b[3] = 0;
                                    b[0] = (char)((v >> 12) | 0xe0);
                                    b[2] = (char)((v & 0x3f) | 0x80);
                                    b[1] = (char)(((v >> 6) & 0x3f) | 0x80);
                                    FixedString_Append_18560(a2, b, 3);
                                }
                                p += 5;
                            } else {
                                char b[3];
                                b[2] = 0;
                                b[1] = (char)((v & 0x3f) | 0x80);
                                b[0] = (char)((v >> 6) | 0xc0);
                                FixedString_Append_18560(a2, b, 2);
                                p += 5;
                            }
                        } else {
                            char b[2];
                            b[0] = (char)v;
                            b[1] = 0;
                            FixedString_Append_18560(a2, b, 1);
                            p += 5;
                        }
                    } else {
                        FixedString_Append_18560(a2, p, 1);
                    }
                    ++p;
                } while (p != i);
                end = text[0] + (unsigned long long)text[1];
            }
            cur += 4;
            i += 4;
            escaped = false;
        } else {
            escaped = false;
            char out = 0x20;
            switch (c) {
            case '"': out = 0x22; break;
            case '/': out = 0x2f; break;
            case 0x5c: out = 0x5c; break;
            case 'n': out = 0xa; break;
            case 'r': out = 0xd; break;
            case 't': out = 9; break;
            default: break;
            }
            FixedString_Append_18560(a2, &out, 1);
        }
        if (++cur == end)
            return;
    }
}
