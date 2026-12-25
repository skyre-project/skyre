// name: UnescapeJsonUnicode_1413f31d0  // src: GUESS (confidence: high) (copies a text and turns each \uXXXX into UTF-8 bytes)
// sub_1413f31d0: scan [a1, a1+a2) for \uXXXX escapes, emit UTF-8 via sub_1413fc070, return a2.
extern "C" unsigned short bnet_ParseHex4(void* self);  // 14128edf0
extern "C" void FixedString_Append_fc070(void* self, const char* s, unsigned long long n);  // 1413fc070

extern "C" long long sub_1413f31d0(char* a1, long long a2, void* a3) {
    char* end = a1 + a2;
    char* i = a1;
    while (i != end) {
        if (*i == 0x5C && (unsigned long long)(end - i) >= 6 && i[1] == 0x75) {
            unsigned short v7 = bnet_ParseHex4(i + 2);
            if (v7 >= 0x80u) {
                if (v7 >= 0x800u) {
                    if ((unsigned short)(v7 + 0x2800) > 0x7FFu) {
                        char b3[4];
                        b3[3] = 0;
                        b3[0] = (char)((v7 >> 0xC) | 0xE0);
                        b3[2] = (char)((v7 & 0x3F) | 0x80);
                        b3[1] = (char)(((v7 >> 6) & 0x3F) | 0x80);
                        FixedString_Append_fc070(a3, b3, 3);
                    }
                    i += 5;
                } else {
                    char b2[3];
                    b2[2] = 0;
                    b2[1] = (char)((v7 & 0x3F) | 0x80);
                    b2[0] = (char)((v7 >> 6) | 0xC0);
                    FixedString_Append_fc070(a3, b2, 2);
                    i += 5;
                }
            } else {
                char b1[2];
                b1[0] = (char)v7;
                b1[1] = 0;
                FixedString_Append_fc070(a3, b1, 1);
                i += 5;
            }
        } else {
            FixedString_Append_fc070(a3, i, 1);
        }
        ++i;
    }
    return a2;
}
