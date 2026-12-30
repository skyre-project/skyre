// name: UnescapeJsonText_141439170  // src: GUESS (confidence: high) (goes over a JSON text, turns the escapes into characters and appends them)
// sub_141439170: JSON string unescape. a1 = {const char* data; size_t len}, output is appended to a2 via sub_1412718b0.
extern "C" unsigned short bnet_ParseHex4(const char* hex4);  // 14128edf0
extern "C" void FixedString_append(void* out, const char* p, unsigned long long);  // 1412718b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141439170(const char** text /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    const char* cursor = text[0];
    bool esc = false;
    const char* end = cursor + (long long)text[1];
    const char* limit = end;
    if (cursor == end)
        return;
    const char* i = cursor + 5;
    for (;; ++i) {
        char c = *cursor;
        char outc;
        if (esc) {
            if (c == 'u') {
                const char* p = cursor - 1;
                if (p != i) {
                    do {
                        if (*p == 0x5C && (unsigned long long)(i - p) >= 6 && p[1] == 'u') {
                            unsigned short u = bnet_ParseHex4(p + 2);
                            if (u >= 0x80) {
                                if (u >= 0x800) {
                                    if ((unsigned short)(u + 0x2800) > 0x7FF) {
                                        char b[4];
                                        b[3] = 0;
                                        b[0] = (char)((u >> 12) | 0xE0);
                                        b[2] = (char)((u & 0x3F) | 0x80);
                                        b[1] = (char)(((u >> 6) & 0x3F) | 0x80);
                                        FixedString_append(out, b, 3);
                                    }
                                    p += 5;
                                } else {
                                    char b[4];
                                    b[2] = 0;
                                    b[1] = (char)((u & 0x3F) | 0x80);
                                    b[0] = (char)((u >> 6) | 0xC0);
                                    FixedString_append(out, b, 2);
                                    p += 5;
                                }
                            } else {
                                char b[4];
                                b[0] = (char)u;
                                b[1] = 0;
                                FixedString_append(out, b, 1);
                                p += 5;
                            }
                        } else {
                            FixedString_append(out, p, 1);
                        }
                        ++p;
                    } while (p != i);
                    end = limit;
                }
                cursor += 4;
                i += 4;
                esc = false;
                goto next;
            }
            esc = false;
            outc = 0x20;
            switch (c) {
            case '"': outc = 0x22; break;
            case '/': outc = 0x2F; break;
            case 0x5C: outc = 0x5C; break;
            case 'n': outc = 0xA; break;
            case 'r': outc = 0xD; break;
            case 't': outc = 9; break;
            default: break;
            }
        } else {
            if (c == 0x5C) {
                esc = true;
                goto next;
            }
            outc = c;
        }
        {
            char b = outc;
            FixedString_append(out, &b, 1);
        }
    next:
        if (++cursor == end)
            return;
    }
}
