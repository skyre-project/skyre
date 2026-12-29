// name: DecodeUnicodeEscapes  // src: GUESS (confidence: medium) (decodes \uXXXX escapes to UTF-8 into a fixed 256-byte buffer)
// sub_1414396d0: decodes \uXXXX escapes into UTF-8 and appends to a 256-byte fixed buffer string
#include <stddef.h>
#include <stdint.h>

// Opaque_1414396d0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414396d0_a4;

extern "C" void FixedString_WarnUnless_5a220(void* a1, char condition, const char* message);  // 14125a220
extern "C" unsigned short bnet_ParseHex4(const void* self, void* a2, void* a3, void* a4);  // 14128edf0
extern "C" int crt_memcpy_s_3b740(void* to, unsigned long long room, const void* from, unsigned long long size);  // 14143b740

namespace {
struct FixedString256 {
    void* vftable;
    size_t length;
    char data[256];

    __forceinline void append(const char* src, size_t count) {
        FixedString_WarnUnless_5a220(this, (this->length + count) <= 0xFF, "Source is bigger than available space on buffer");
        size_t avail = 0xFF - this->length;
        if (avail > count)
            avail = count;
        crt_memcpy_s_3b740(this->data + this->length, avail, src, avail);
        this->length += avail;
        this->data[this->length] = 0;
    }
};
}  // namespace

extern "C" size_t sub_1414396d0(const char* text /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */, FixedString256* dest /* src: GUESS (medium) */, Opaque_1414396d0_a4* context /* src: GUESS (medium) */) {
    const char* end = text + length;
    for (const char* p = text; p != end; ++p) {
        if (*p == '\\' && (size_t)(end - p) >= 6 && p[1] == 'u') {
            const char* hex = p + 2;
            uint16_t cp = bnet_ParseHex4(hex, (void*)length, dest, context);
            if (cp < 0x80u) {
                char buf[2];
                buf[0] = cp;
                buf[1] = 0;
                dest->append(buf, 1);
            } else if (cp < 0x800u) {
                char buf[3];
                buf[0] = (cp >> 6) | 0xC0;
                buf[1] = (cp & 0x3F) | 0x80;
                buf[2] = 0;
                dest->append(buf, 2);
            } else if ((uint16_t)(cp - 0xD800u) > 0x7FFu) {
                char buf[4];
                buf[0] = (cp >> 12) | 0xE0;
                buf[1] = ((cp >> 6) & 0x3F) | 0x80;
                buf[2] = (cp & 0x3F) | 0x80;
                buf[3] = 0;
                dest->append(buf, 3);
            }
            p = hex + 3;
        } else {
            dest->append(p, 1);
        }
    }
    return length;
}
