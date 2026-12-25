// name: std::uninitialized_copy  // src: GUESS (confidence: medium) (placement-new copy-constructs each element in a range, with a Backout guard that destroys partial re)
// sub_1412f3e80: uninitialized-copy range of 0x38-byte (uint64 + BSString + std::string) records
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_1412f3e80_al: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412f3e80_al;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" void sub_14010d6d0(BSStr* self);
extern "C" char DAT_141b58020[];

namespace {

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdStr(const StdStr& o) {
        size = 0;
        res = 0;
        size_t len = o.size;
        const char* src = o.buf;
        if (o.res >= 0x10)
            src = o.ptr;
        if (len < 0x10) {
            _mm_storeu_ps((float*)buf, _mm_loadu_ps((const float*)src));
            res = 0xF;
        } else {
            size_t cap = len | 0xF;
            if (cap > 0x7FFFFFFFFFFFFFFFULL)
                cap = 0x7FFFFFFFFFFFFFFFULL;
            char* p = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
            ptr = p;
            crt_memcpy(p, src, len + 1);
            res = cap;
        }
        size = len;
    }

    ~StdStr() {}
};

struct BSStrWrap {
    BSStr s;

    __forceinline BSStrWrap(const BSStrWrap& o) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        const char* src = str_Empty_19;
        if (o.s.data)
            src = o.s.data;
        BSString_Set_0d710(&s, src, 0);
    }

    __forceinline ~BSStrWrap() {
        sub_14010d6d0(&s);
    }
};

struct Elem {
    uint64_t f0;
    BSStrWrap bstr;
    StdStr sstr;

    __forceinline Elem(const Elem& o) : f0(o.f0), bstr(o.bstr), sstr(o.sstr) {}
    __forceinline ~Elem() {}
};

struct Backout {
    Elem* first;
    Elem* last;
    void* al;

    __forceinline Backout(Elem* dst, void* a) : first(dst), last(dst), al(a) {}
    __forceinline ~Backout() {
        for (Elem* p = first; p != last; ++p) {
            p->~Elem();
        }
    }
};

}  // namespace

extern "C" Elem* sub_1412f3e80(const Elem* first, const Elem* last, Elem* dst, Opaque_1412f3e80_al* al) {
    Backout b(dst, (void*)al);
    for (; first != last; ++first) {
        __assume(b.last != 0);
        new ((void*)b.last) Elem(*first);
        ++b.last;
    }
    Elem* ret = b.last;
    b.first = ret;
    return ret;
}
