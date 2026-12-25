// name: std::vector_Emplace_reallocate  // src: GUESS (confidence: medium) (grows capacity by 1.5x, memmoves head and tail around the inserted 8-byte element, frees old block, )
// sub_1405847f0: cloned from sub_14011d870 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405847f0 -- std::vector<8-byte element>::_Emplace_reallocate(where, val): grow x1.5 (max(size+1, cap*1.5)), memmove head/tail,
// sized-free the old block (big-block aligned header check), return &new[where]. size()==max_size throws via sub_140585cf0.
#include <stdlib.h>
#include "skd_ints.h"

// Opaque_1405847f0_where: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405847f0_where;

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: operator new
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_85cf0();  // std::_Xlength_error

typedef unsigned long long uptr_;
// MSVC 14.16 STL _Adjust_manually_vector_aligned (blocks >= 0x1000 bytes carry the real pointer 8 bytes below)
static __forceinline void AdjustAligned(void*& p /* src: GUESS (medium) */, unsigned long long& bytes /* src: GUESS (medium) */) {
    bytes += 0x27;
    uptr_ container = *((uptr_*)p - 1);  // src: GUESS (medium)
    uptr_ delta = (uptr_)p - container;  // src: GUESS (medium)
    if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
    p = (void*)container;
}

struct Vec14011d870 {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
};

extern "C" long long sub_1405847f0(long long* v /* src: GUESS (medium) */, Opaque_1405847f0_where* where /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    long long first = *v;  // src: GUESS (medium)
    long long where_idx = ((long long)where - first) >> 3;  // src: GUESS (medium)
    long long size = (v[1] - first) >> 3;  // src: GUESS (medium)
    if (size == 0x1fffffffffffffffLL) {
        ThrowVectorTooLongError_85cf0();
    }
    unsigned long long cap = (v[2] - first) >> 3;  // src: GUESS (medium)
    u64 need = size + 1;  // src: GUESS (medium)
    unsigned long long newcap;  // src: GUESS (medium)
    if (cap > 0x1fffffffffffffffULL - (cap >> 1)) {
        newcap = need;
    } else {
        newcap = (cap >> 1) + cap;
        if (newcap < need) newcap = need;
    }
    s64 bytes = newcap * 8;  // src: GUESS (medium)
    if (0x1fffffffffffffffULL < newcap) bytes = -1;
    void* dst = MemoryManager_AllocAligned_0ec50(bytes);  // src: GUESS (medium)
    ((unsigned long long*)dst)[where_idx] = *val;
    void* src = (void*)*v;  // src: GUESS (medium)
    void* tailDst;  // src: GUESS (medium)
    void* tailSrc = where;  // src: GUESS (medium)
    unsigned long long tailBytes;  // src: GUESS (medium)
    if (where == (void*)v[1]) {
        tailBytes = v[1] - (long long)src;
        tailDst = dst;
        tailSrc = src;
    } else {
        crt_memmove(dst, src, (long long)where - (long long)src);
        tailBytes = v[1] - (long long)where;
        tailDst = &((unsigned long long*)dst)[where_idx + 1];
    }
    crt_memmove(tailDst, tailSrc, tailBytes);
    long long old = *v;  // src: GUESS (medium)
    if (old != 0) {
        unsigned long long freeBytes = (v[2] - old) & 0xfffffffffffffff8ULL;  // src: GUESS (medium)
        void* base = (void*)old;  // src: GUESS (medium)
        if (freeBytes >= 0x1000) AdjustAligned(base, freeBytes);
        operator_delete_sized(base, freeBytes);
    }
    *v = (long long)dst;
    v[1] = (long long)dst + need * 8;
    v[2] = newcap * 8 + (long long)dst;
    return *v + where_idx * 8;
}
