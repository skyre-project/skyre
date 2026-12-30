// name: UnescapeJsonText_14140e130  // src: GUESS (confidence: high) (goes over a JSON text, turns the escapes into characters and appends them)
// sub_14140e130: JSON string unescape: walks the {ptr,len} token text and appends the decoded bytes to the
// output string via sub_14137d7c0(out, bytes, n). Escapes: quote, slash, backslash, n, r, t (unknown escape
// -> space), and uXXXX (hex via sub_14128edf0, appended as 1/2/3 UTF-8 bytes; surrogates dropped).
extern "C" unsigned short bnet_ParseHex4(const char* p);  // 14128edf0
extern "C" void bnet_impl_detail_FixedString_Append(void* out, const void* src, unsigned long long n);  // 14137d7c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14140e130(long long* source /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */) {
    const char* p = (const char*)source[0];
    const char* endp = p + source[1];
    bool esc = false;
    if (p == endp) return;
    for (; p != endp; ++p) {
        char ch = *p;
        char outCh;
        if (esc) {
            if (ch == 'u') {
                const char* i = p + 5;
                const char* cursor = p - 1;
                if (cursor != i) {
                    do {
                        if (*cursor == '\\' && (unsigned long long)(i - cursor) >= 6 && cursor[1] == 'u') {
                            unsigned short u = bnet_ParseHex4(cursor + 2);
                            if (u >= 0x80) {
                                if (u >= 0x800) {
                                    if ((unsigned short)(u + 0x2800) > 0x7ff) {
                                        char b[4];
                                        b[3] = 0;
                                        b[0] = (u >> 12) | 0xe0;
                                        b[2] = (u & 0x3f) | 0x80;
                                        b[1] = ((u >> 6) & 0x3f) | 0x80;
                                        bnet_impl_detail_FixedString_Append(dest, b, 3);
                                    }
                                } else {
                                    char b[3];
                                    b[2] = 0;
                                    b[1] = (u & 0x3f) | 0x80;
                                    b[0] = (u >> 6) | 0xc0;
                                    bnet_impl_detail_FixedString_Append(dest, b, 2);
                                }
                            } else {
                                char b[2];
                                b[0] = u;
                                b[1] = 0;
                                bnet_impl_detail_FixedString_Append(dest, b, 1);
                            }
                            cursor += 5;
                        } else {
                            bnet_impl_detail_FixedString_Append(dest, cursor, 1);
                        }
                        ++cursor;
                    } while (cursor != i);
                }
                p += 4;
                esc = false;
                continue;
            }
            esc = false;
            switch (ch) {
            case '"': outCh = '"'; break;
            case '/': outCh = '/'; break;
            case '\\': outCh = '\\'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't': outCh = '\t'; break;
            default: outCh = ' '; break;
            }
        } else {
            if (ch == '\\') {
                esc = true;
                continue;
            }
            outCh = ch;
        }
        bnet_impl_detail_FixedString_Append(dest, &outCh, 1);
    }
}
