// name: BSString::Set  // src: GUESS (confidence: high) (assigns src into data/length/capacity buffer, grows via MMAlloc, frees old buffer via MMFree)
// sub_14010d710 -- BSString::Set(const char* src, unsigned reserve): (re)assign the
// string. Object = { char* data; u16 length; u16 capacity; }. Needs src length + 1
// (or reserve + 1 when given) bytes; grows the buffer through the MemoryManager when the
// current capacity is too small, copies with bounds-checked memmove/memcpy semantics
// (invalid-parameter handler on overflow), NUL-terminates, stores the clamped length and
// frees the previous buffer if a new one replaced it. Returns whether any bytes were kept.

#include "mem_init_alloc_free_fld.h"
#include <string.h>
#include <errno.h>
#include <stdlib.h>

struct BSStr {
    char*          data;
    unsigned short length;
    unsigned short capacity;
};

extern "C" bool sub_14010d710(BSStr* self, const char* src, unsigned reserve)
{
    try {
        unsigned long long len = 0;
        if (src != 0) {
            len = (unsigned long long)-1;
            do {
                ++len;
            } while (src[len] != 0);
        }
        unsigned want = (unsigned)len;
        if (reserve != 0) want = reserve;
        want = want + 1;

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

        if (dst != 0) {
            if (src == 0) {
                if (want != 0) {
                    *dst = 0;
                    self->length = 0;
                } else {
                    self->data = 0;
                    *(unsigned*)&self->length = 0;
                }
            } else if ((unsigned short)cap == 0) {
                self->length = 0;
            } else {
                if (src < dst && dst <= src + n) {
                    if (n32 != 0) {
                        if (cap < n) {
                            errno = EINVAL;
                            _invalid_parameter_noinfo();
                        } else {
                            memmove(dst, src, n);
                        }
                    }
                } else if (dst != src && n != 0) {
                    if (cap < n) {
                        memset(dst, 0, cap);
                        errno = EINVAL;
                        _invalid_parameter_noinfo();
                    } else {
                        memcpy(dst, src, n);
                    }
                }
                self->data[n] = 0;
                if (n32 < 0x10000) newLen = (unsigned short)n;
                self->length = newLen;
            }
            if (old != self->data && old != 0) {
                MMFree(old);
            }
        }
        return n32 != 0;
    } catch (...) {
        throw;
    }
}
