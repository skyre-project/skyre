// name: UnescapeJsonUnicode_14140f0d0  // src: GUESS (confidence: high) (copies a text and turns each \uXXXX into UTF-8 bytes)
// sub_14140f0d0: cloned from sub_1413c03d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14140f0d0: scan [a1,a1+a2) decoding \uXXXX escapes to UTF-8 and append each byte via sub_14137d7c0; returns a2.
extern "C" unsigned short bnet_ParseHex4(void* self);  // 14128edf0
extern "C" void bnet_impl_detail_FixedString_Append(void* self, void* p, unsigned long long n);  // 14137d7c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14140f0d0(char* text /* src: GUESS (medium) */, long long length /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    char* end = text + length;
    char* i = text;
    for (i = text; i != end; ++i) {
        if (*i == 0x5C && (unsigned long long)(end - i) >= 6 && i[1] == 0x75) {
            unsigned short codeUnit = bnet_ParseHex4(i + 2);
            if (codeUnit < 0x80u) {
                char b1[2];
                b1[1] = 0;
                b1[0] = (char)codeUnit;
                bnet_impl_detail_FixedString_Append(out, b1, 1);
                i += 5;
            } else if (codeUnit < 0x800u) {
                char b2[3];
                b2[2] = 0;
                b2[1] = (char)((codeUnit & 0x3F) | 0x80);
                b2[0] = (char)(((codeUnit >> 6) | 0xC0));
                bnet_impl_detail_FixedString_Append(out, b2, 2);
                i += 5;
            } else if ((unsigned short)(codeUnit + 0x2800) > 0x7FFu) {
                char b3[4];
                b3[3] = 0;
                b3[0] = (char)(((codeUnit >> 12) | 0xE0));
                b3[2] = (char)((codeUnit & 0x3F) | 0x80);
                b3[1] = (char)((((codeUnit >> 6) & 0x3F) | 0x80));
                bnet_impl_detail_FixedString_Append(out, b3, 3);
                i += 5;
            } else {
                i += 5;
            }
        } else {
            bnet_impl_detail_FixedString_Append(out, i, 1);
        }
    }
    return length;
}
