// name: BSString::Format  // src: GUESS (confidence: medium) (variadic vsprintf into 1 KiB buffer, then copies result into string object's inline or external buff)
// sub_1401c9390 -- BSStaticString-style printf ("Format"): vsprintf the arguments into a 1 KiB
// stack buffer, then store the result into the string object (inline buffer at +0, 0x104 bytes;
// external pointer at +0x108, length u16 at +0x110, capacity u16 at +0x112).  When the capacity is
// too small for the result the object falls back to its inline 0x104-byte buffer and the result
// is truncated.  Returns the vsprintf result (negative -> -1).
#include <stdarg.h>
#include "skd_ints.h"

namespace {
struct Struct_1401c9390_dst;
}

namespace {
// Struct_1401c9390_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c9390_dst {
    unsigned char _pad_0[0x108];
    Struct_1401c9390_dst* buffer;       // 108  src: GUESS (medium)
    unsigned short newlen;              // 110  src: GUESS (low)
    unsigned short capacity;              // 112  src: GUESS (medium)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1401c9390_dst) == 0x118, "Struct_1401c9390_dst layout");
}

extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(unsigned long long, char*, unsigned long long, const char*, void*, va_list);
extern "C" unsigned long long* crt_local_stdio_printf_options(void);  // 1401188a0: __local_stdio_printf_options
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long n);  // 14010c240: memcpy_s

extern "C" int sub_1401c9390(Struct_1401c9390_dst* self0 /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, ...) {
    char buf[1024];  // src: GUESS (medium) formatting scratch buffer
    Struct_1401c9390_dst* self = self0;  // src: GUESS (medium) string object being written
    const char* format = fmt;  // src: GUESS (medium) format string
    va_list ap;  // src: GUESS (high) variadic argument list for vsprintf
    va_start(ap, fmt);
    u64* opts = crt_local_stdio_printf_options();  // src: GUESS (medium) printf option bits
    int n = __stdio_common_vsprintf(*opts | 1, buf, -1, format, 0, ap);  // src: GUESS (high) vsprintf result
    if (n < 0) n = -1;
    u64 len = -1;  // src: GUESS (medium) strlen counter
    do { ++len; } while (buf[len] != 0);
    unsigned need = (unsigned)len + 1;  // src: GUESS (medium) bytes needed incl. terminator
    unsigned short cap = self->capacity;  // src: GUESS (high) capacity field
    char* dst;  // src: GUESS (medium) destination buffer
    if (cap < need) {
        // Not enough room: fall back to the inline buffer and truncate.
        cap = 0x104;
        self->buffer = self;
        self->capacity = cap;
        dst = (char*)self;
        need = need > 0x104 ? 0x104 : need;
    } else {
        dst = (char*)self->buffer;
    }
    u64 cnt = (unsigned)len < need ? (len & 0xffffffff) : (unsigned)(need - 1);  // src: GUESS (medium) copied length
    if (dst) {
        unsigned short newlen;  // src: GUESS (medium) new length field value
        if (cap == 0) {
            newlen = 0;
        } else {
            // Overlap-safe copy when the destination lies inside the source buffer.
            if (buf < dst && dst <= buf + cnt)
                crt_memmove_s_0c1d0(dst, cap, buf, (unsigned)cnt);
            else if (dst != buf)
                crt_memcpy_s_0c240(dst, cap, buf, (unsigned)cnt);
            *(char*)((unsigned long long)cnt + (unsigned long long)self->buffer) = 0;
            newlen = 0xffff;
            if ((unsigned)cnt < 0x10000) newlen = cnt;
        }
        self->newlen = newlen;
    }
    return n;
}
