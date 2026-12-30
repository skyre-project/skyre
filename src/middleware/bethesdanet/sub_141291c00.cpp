// name: BSPlatform::BSPersistentId::Format  // src: GUESS (confidence: low) (format varargs into stack buffer and copy into inline/heap string)
// sub_141291c00: format varargs into stack buffer and copy into inline/heap string
#include <stdint.h>
#include <stddef.h>
#include <stdarg.h>

namespace {
// Struct_141291c00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291c00_a1 {
    unsigned char _pad_0[0x28];
    char* buffer;                        // 28  src: GUESS (medium)
    unsigned short finalLength;               // 30  src: GUESS (low)
    unsigned short capacity;               // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141291c00_a1) == 0x38, "Struct_141291c00_a1 layout");
}

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(
    unsigned __int64 options, char* buffer, size_t bufferCount,
    const char* format, void* locale, va_list argList);

extern "C" int sub_141291c00(Struct_141291c00_a1* dest /* src: GUESS (medium) */, const char* format /* src: GUESS (low) */, ...) {
    char buffer[1064];
    va_list va;
    va_start(va, format);

    uint64_t* opts = (uint64_t*)crt_local_stdio_printf_options();
    int res = __stdio_common_vsprintf(*opts | 1ULL, buffer, -1, format, nullptr, va);
    if (res < 0) {
        res = -1;
    }

    size_t len = -1;
    do {
        ++len;
    } while (buffer[len] != 0);

    uint16_t cap = dest->capacity;
    uint32_t req = (uint32_t)len + 1;
    char* dst;
    if (req <= cap) {
        dst = dest->buffer;
    } else {
        cap = 0x28;
        dest->buffer = (char*)dest;
        dest->capacity = 0x28;
        dst = (char*)dest;
        if (req > 0x28) {
            req = 0x28;
        }
    }

    uint32_t copyLen = req - 1;
    if (req > (uint32_t)len) {
        copyLen = len;
    }

    if (dst) {
        if (cap >= 1) {
            if (dst <= buffer || dst > buffer + copyLen) {
                if (dst != buffer) {
                    crt_memcpy_s_0c240(dst, cap, buffer, copyLen);
                }
            } else {
                crt_memmove_s_0c1d0(dst, cap, buffer, copyLen);
            }
            (dest->buffer)[copyLen] = 0;
            uint16_t finalLen = 0xFFFF;
            if (copyLen <= 0xFFFF) {
                finalLen = copyLen;
            }
            dest->finalLength = finalLen;
        } else {
            dest->finalLength = 0;
        }
    }

    return res;
}
