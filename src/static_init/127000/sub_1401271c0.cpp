// name: BSString::vFormat  // src: GUESS (confidence: high) (formats via vsprintf into stack buffer, then BSString::Set-style store into self; caller PostBSUIMes)
// sub_1401271c0 -- BSString::vFormat(BSString* self, const char* fmt, va_list args):
// formats into a 1 KiB stack buffer with the UCRT vsprintf primitive (negative result
// clamped to -1), then stores the text into the BSString exactly like BSString::Set: grow
// the buffer through the MemoryManager when the u16 capacity is too small (capacity
// clamped to 0xffff), bounds-checked memmove/memcpy (errno = EINVAL +
// _invalid_parameter_noinfo on overflow), NUL-terminate, store the clamped length and free
// the previous buffer if it was replaced. Returns the formatted character count (or -1).

#include "mem_init_alloc_free_fld.h"
#include <string.h>
#include <errno.h>
#include <stdlib.h>

struct BSStr {
    char*          data;
    unsigned short length;
    unsigned short capacity;
};

extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0: __local_stdio_printf_options()
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* args);

extern "C" int sub_1401271c0(BSStr* self, const char* fmt, char* args)
{
    try {
        char buf[1024];
        int r = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buf, (size_t)-1, fmt, 0, args);
        if (r < 0) r = -1;

        unsigned long long len = (unsigned long long)-1;
        do {
            ++len;
        } while (buf[len] != 0);
        unsigned want = (unsigned)len + 1;

        char* old = self->data;
        unsigned cap = self->capacity;
        unsigned short newLen = 0xffff;
        char* dst = old;
        if (cap < want) {
            void* p = MMAlloc(want);
            self->data = (char*)p;
            unsigned got = 0;
            if (p != 0) got = want;
            cap = 0xffff;
            if (got < 0x10000) cap = got & 0xffff;
            self->capacity = (unsigned short)cap;
            if (cap < want) want = cap;
            dst = self->data;
        }
        unsigned long long n = want - 1;
        if ((unsigned)len < want) n = (unsigned)len;
        unsigned n32 = (unsigned)n;

        if (dst == 0)
            return r;
        if ((unsigned short)cap == 0) {
            self->length = 0;
        } else {
            if (buf < dst && dst <= buf + n) {
                if (n32 != 0) {
                    if (cap < n) {
                        errno = EINVAL;
                        _invalid_parameter_noinfo();
                    } else {
                        memmove(dst, buf, n);
                    }
                }
            } else if (dst != buf && n != 0) {
                if (cap < n) {
                    memset(dst, 0, cap);
                    errno = EINVAL;
                    _invalid_parameter_noinfo();
                } else {
                    memcpy(dst, buf, n);
                }
            }
            self->data[n] = 0;
            if (n32 < 0x10000) newLen = (unsigned short)n;
            self->length = newLen;
            dst = self->data;
        }
        if (old != dst && old != 0) {
            MMFree(old);
        }
        return r;
    } catch (...) {
        throw;
    }
}
