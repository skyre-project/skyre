// name: Serializer_WriteDoublePairText  // src: GUESS (confidence: low) (formats two doubles with %12.12e, then writes a BE length-prefixed record via serializer self)
// Formats two %12.12e doubles into a buffer and emits them via the serializer at a1.
#include "types/Struct_141196a30.h"
#include "global_names.h"  // global names
extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" __int64 png_write_data_a1850(char* self, const void* data, unsigned long long n);  // 1411a1850
extern "C" char DAT_141abb108[];
extern "C" char DAT_141ab823c[];

extern "C" __int64 sub_1411af250(Struct_141196a30* self /* src: GUESS (medium) */, char value /* src: GUESS (low) */, double x /* src: GUESS (medium) */, double y /* src: GUESS (medium) */) {
    char fillByte;  // src: GUESS (low) (copy of value, sent as payload)
    char Buffer[63];  // src: GUESS (medium) (scratch buffer for both formatted doubles)
    unsigned char bytes[4];  // src: GUESS (medium) (big-endian length bytes)
    unsigned long long len2, len1, secondOffset, total;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium) (return value of the second format call)
    fillByte = value;
    crt_sprintf(Buffer, str_E_copy2, x);
    // strlen-style scans: len1 = length of first string, len2 = length of second
    len2 = 0xFFFFFFFFFFFFFFFFuLL;
    len1 = 0xFFFFFFFFFFFFFFFFuLL;
    do
        ++len1;
    while (Buffer[len1]);
    secondOffset = len1 + 2;
    result = crt_sprintf(&Buffer[secondOffset - 1], str_E_copy2, y);
    do
        ++len2;
    while (Buffer[secondOffset - 1 + len2]);
    total = len2 + secondOffset;
    if (self) {
        // total length written as big-endian 32-bit prefix
        bytes[0] = total >> 24;
        bytes[1] = total >> 16;
        bytes[2] = total >> 8;
        bytes[3] = total;
        png_write_data_a1850((char*)self, bytes, 4);
        png_write_data_a1850((char*)self, str_sCAL, 4);
        png_reset_crc(self);
        ((void (*)(char*, const void*, unsigned long long))(void*)png_calculate_crc)((char*)self, str_sCAL, 4);
        if (total) {
            ((void (*)(char*, const void*, unsigned long long))(void*)png_calculate_crc)((char*)self, &fillByte, total);
            png_write_data_a1850((char*)self, &fillByte, total);
        }
        {
            unsigned int e = self->unk238;  // src: GUESS (low) (trailing 32-bit field of the serializer)
            bytes[0] = e >> 24;
            bytes[1] = e >> 16;
            bytes[2] = e >> 8;
            bytes[3] = e;
        }
        return png_write_data_a1850((char*)self, bytes, 4);
    }
    return result;
}
