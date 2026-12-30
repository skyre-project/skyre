// name: UnescapeJsonUnicode_Append_1413f34b0  // src: GUESS (confidence: medium) (copies a text to a string and turns each \uXXXX into UTF-8 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Decodes \uXXXX JSON-style escapes to UTF-8 into a length-prefixed buffer; returns input length.
#include <string.h>

namespace {
// Struct_1413f34b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f34b0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f34b0_a3) == 0x10, "Struct_1413f34b0_a3 layout");
}
extern "C" unsigned short bnet_ParseHex4(void* self);  // 14128edf0
extern "C" void FixedString_WarnUnless_5a2a0(void* self, unsigned char flag, const char* msg);  // 14125a2a0
extern "C" void FixedString_Append_59dd0(void* self, const char* p, unsigned long long n);  // 141259dd0
extern "C" void crt_memcpy_s_06000(void* dst, unsigned long long n1, const void* src, unsigned long long n2);  // 141406000

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413f34b0(char* text /* src: GUESS (medium) */, long long textLength /* src: GUESS (medium) */, Struct_1413f34b0_a3* object /* src: GUESS (low) */) {
    char* textEnd = text + textLength;
    char* cursor = text;
    if (text == textEnd) return textLength;
    for (;;) {
        if (*cursor != 0x5C || (unsigned long long)(textEnd - cursor) < 6 || cursor[1] != 0x75) {
            FixedString_Append_59dd0(object, cursor, 1);
        } else {
            char* hexDigits = cursor + 2;
            unsigned short hex = bnet_ParseHex4(hexDigits);
            if (hex < 0x80) {
                // splitlocal_fix: retail stack record rsp+0x70..0x72 {v15 +0x0, v16 +0x1} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v15[0x0 + 0x10];
                using slf_v15_t0 = char;
                slf_v15_t0& v15 = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
                static_assert(sizeof(slf_v15_t0) <= 0x1, "splitlocal_fix: v15 overruns its retail slot");
                using slf_v15_t1 = char;
                slf_v15_t1& terminator = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x1);
                static_assert(sizeof(slf_v15_t1) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
                v15 = hex;
                terminator = 0;
                FixedString_WarnUnless_5a2a0(object, 1, "Source is bigger than available space on buffer");
                unsigned long long unk08 = object->length;
                unsigned long long copyCount = 0xFF - unk08;
                if (copyCount > 1) copyCount = 1;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, copyCount, &v15, copyCount);
                object->length += copyCount;
                ((char*)object)[object->length + 0x10] = 0;
            } else if (hex < 0x800) {
                char tmp[3];
                tmp[2] = 0;
                tmp[1] = (hex & 0x3F) | 0x80;
                tmp[0] = (hex >> 6) | 0xC0;
                FixedString_WarnUnless_5a2a0(object, 1, "Source is bigger than available space on buffer");
                unsigned long long unk08 = object->length;
                unsigned long long copyCount = 0xFF - unk08;
                if (copyCount > 2) copyCount = 2;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, copyCount, tmp, copyCount);
                object->length += copyCount;
                ((char*)object)[object->length + 0x10] = 0;
            } else if ((unsigned short)(hex + 0x2800) > 0x7FF) {
                char tmp[4];
                tmp[3] = 0;
                tmp[0] = (hex >> 12) | 0xE0;
                tmp[2] = (hex & 0x3F) | 0x80;
                tmp[1] = ((hex >> 6) & 0x3F) | 0x80;
                FixedString_WarnUnless_5a2a0(object, 1, "Source is bigger than available space on buffer");
                unsigned long long unk08 = object->length;
                unsigned long long copyCount = 0xFF - unk08;
                if (copyCount > 3) copyCount = 3;
                crt_memcpy_s_06000((char*)object + unk08 + 0x10, copyCount, tmp, copyCount);
                object->length += copyCount;
                ((char*)object)[object->length + 0x10] = 0;
            }
            cursor = hexDigits + 3;
        }
        if (++cursor == textEnd) return textLength;
    }
}
