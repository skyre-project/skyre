// name: BSString::Format  // src: GUESS (confidence: medium) (variadic vsprintf into a stack buffer, then copies into self's string slot +0x200 ptr, +0x208 len, +)
// sub_140385520: variadic vsprintf into a 1 KB stack buffer, then copy into a1's fixed string slot (+0x200/+0x208/+0x20A)
#include <stddef.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Struct_140385520_dest;
}

namespace {
// Struct_140385520_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140385520_dest {
    unsigned char _pad_0[0x200];
    Struct_140385520_dest* stringData;      // 200  src: GUESS (medium)
    unsigned short length;              // 208  src: GUESS (low)
    unsigned short capacity;              // 20A  src: GUESS (low)
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_140385520_dest) == 0x210, "Struct_140385520_dest layout");
}

extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned __int64 options, char* buf, size_t size, const char* fmt, void* locale, char* va);
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240: memcpy_s
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0

extern "C" int sub_140385520(Struct_140385520_dest* self /* src: GUESS (medium) */, const char* fmt /* src: GUESS (high) */, ...) {
    char Buffer[1064];  // src: GUESS (medium)
    char* argList = (char*)&fmt + 8;  // src: GUESS (medium)
    u64* optionsSrc = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    size_t len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    int ret = __stdio_common_vsprintf(*optionsSrc | 1, Buffer, 0xFFFFFFFFFFFFFFFFull, fmt, 0, argList);  // src: GUESS (medium)
    if (ret < 0)
        ret = -1;
    do {
        ++len;
    } while (Buffer[len]);
    // self's string slot: capacity at +0x20A, pointer at +0x200, length at +0x208
    unsigned int capacity = self->capacity;  // src: GUESS (medium)
    unsigned int need = (unsigned int)len + 1;  // src: GUESS (medium)
    char* dest;  // src: GUESS (medium)
    if (need <= capacity) {
        dest = (char*)self->stringData;
    } else {
        // no room: fall back to the inline buffer at self, capped at 0x200
        capacity = 0x200;
        self->stringData = self;
        self->capacity = 0x200;
        dest = (char*)self;
        if (need > 0x200)
            need = 0x200;
    }
    unsigned int copyLen = need - 1;  // src: GUESS (medium)
    if (need > (unsigned int)len)
        copyLen = len;
    if (dest) {
        unsigned short storedLen;  // src: GUESS (medium)
        if ((unsigned short)capacity) {
            // dest may overlap the stack buffer; use the overlap-safe copy in that case
            if (dest <= Buffer || dest > Buffer + copyLen) {
                if (dest != Buffer)
                    crt_memcpy_s_0c240(dest, (unsigned short)capacity, Buffer, copyLen);
            } else {
                crt_memmove_s_0c1d0(dest, (unsigned short)capacity, Buffer, copyLen);
            }
            ((char*)self->stringData)[copyLen] = 0;
            storedLen = 0xFFFF;
            if (copyLen <= 0xFFFF)
                storedLen = copyLen;
        } else {
            storedLen = 0;
        }
        self->length = storedLen;
    }
    return ret;  // src: GUESS (low)
}
