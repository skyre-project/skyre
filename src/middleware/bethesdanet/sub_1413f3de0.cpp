// name: UnescapeJsonUnicode_Append_1413f3de0  // src: GUESS (confidence: medium) (copies a text to a string and turns each \uXXXX into UTF-8 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Transcodes \uXXXX escapes to UTF-8 into a bounded append buffer (copies other bytes verbatim).

namespace {
// Struct_1413f3de0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f3de0_a3 {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f3de0_a3) == 0x10, "Struct_1413f3de0_a3 layout");
}
extern "C" unsigned short bnet_ParseHex4(void* self);  // 14128edf0
extern "C" void FixedString_WarnUnless_720d0(void* self, unsigned char f, const char* msg);  // 1412720d0
extern "C" void FixedString_Append_71270(void* self, const void* p, unsigned long long n);  // 141271270
extern "C" void crt_memcpy_s_06000(void* dst, unsigned long long n, const void* src, unsigned long long n2);  // 141406000

extern "C" long long sub_1413f3de0(unsigned char* text /* src: GUESS (medium) */, long long textLength /* src: GUESS (medium) */, Struct_1413f3de0_a3* object /* src: GUESS (low) */) {
    unsigned char* textEnd = text + textLength;
    unsigned char* cursor = text;
    if (text == textEnd)
        return textLength;
    for (;;) {
        if (*cursor != 0x5C || (unsigned long long)(textEnd - cursor) < 6 || cursor[1] != 0x75) {
            FixedString_Append_71270(object, cursor, 1);
        } else {
            unsigned char* hexDigits = cursor + 2;
            unsigned short hex = bnet_ParseHex4(hexDigits);
            unsigned char b[4];
            if (hex < 0x80) {
                b[0] = hex;
                b[1] = 0;
                FixedString_WarnUnless_720d0(object, 1, "Source is bigger than available space on buffer");
                long long unk08 = object->length;
                unsigned long long n = 0x4F - (unsigned long long)unk08;
                if (n > 1)
                    n = 1;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, n, b, n);
                object->length += (long long)n;
                ((char*)object)[object->length + 0x10] = 0;
            } else if (hex < 0x800) {
                b[2] = 0;
                b[1] = (hex & 0x3F) | 0x80;
                b[0] = (hex >> 6) | 0xC0;
                FixedString_WarnUnless_720d0(object, 1, "Source is bigger than available space on buffer");
                long long unk08 = object->length;
                unsigned long long n = 0x4F - (unsigned long long)unk08;
                if (n > 2)
                    n = 2;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, n, b, n);
                object->length += (long long)n;
                ((char*)object)[object->length + 0x10] = 0;
            } else if ((unsigned short)(hex + 0x2800) > 0x7FF) {
                b[3] = 0;
                b[0] = (hex >> 12) | 0xE0;
                b[2] = (hex & 0x3F) | 0x80;
                b[1] = ((hex >> 6) & 0x3F) | 0x80;
                FixedString_WarnUnless_720d0(object, 1, "Source is bigger than available space on buffer");
                long long unk08 = object->length;
                unsigned long long n = 0x4F - (unsigned long long)unk08;
                if (n > 3)
                    n = 3;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, n, b, n);
                object->length += (long long)n;
                ((char*)object)[object->length + 0x10] = 0;
            }
            cursor = hexDigits + 3;
        }
        ++cursor;
        if (cursor == textEnd)
            return textLength;
    }
}
