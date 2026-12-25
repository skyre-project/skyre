// name: BSTArray_16B::CopyFrom  // src: GUESS (confidence: medium) (copy of array into dst, grow or in-place)
// sub_140bd5160 -- copy a BSTArray<16-byte element> (src = a1: data +8, cap +0x10, size +0x18) into dst (a2).
// If dst already has room for src.size elements: copy straight over, then shrink dst's capacity to src.size when
// that is smaller (via the reallocating grow/shrink helpers) and set dst.size. Otherwise grow dst's storage through the
// scrap-array allocator functor and append every element, going through the functor's push path once dst.size is hit.
#include "types/_nested.h"
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int cap, unsigned int n, int elemSz);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Reallocate(void* dst, unsigned int n, unsigned int sz, unsigned int a, unsigned int b, unsigned int elemSz);  // 140ce10a0
extern "C" bool BSScrapArrayAllocator_Allocate(void* dst, int n, int elemSz);  // 140ce1010
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSz);  // 140ce0a20
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Elem {
    unsigned long long a, b;
};
struct Functor {
    void* vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    Functor(void* o /* src: GUESS (medium) */) : vt(vtbl_1417efb40), owner(o) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
}

extern "C" char sub_140bd5160(clib::BSScrapArray<void>* src /* src: GUESS (high) */, clib::BSScrapArray<void>* dst /* src: GUESS (high) */) {
    unsigned n = src->size;  // src: GUESS (high)
    if (dst->size >= n) {
        unsigned i = 0;  // src: GUESS (high)
        if (n) {
            Elem* p = (Elem*)src->data;  // src: GUESS (high)
            Elem* e = p + n;  // src: GUESS (high)
            if (p != e) {
                do {
                    (((Elem*)dst->data))[i++] = *p++;
                } while (p != e);
                n = src->size;
            }
            if (n) {
                unsigned sz = dst->size;  // src: GUESS (medium)
                if (n != sz) {
                    unsigned cap = dst->capacity;  // src: GUESS (medium)
                    if (n > cap) {
                        char ok;  // src: GUESS (medium)
                        if (cap)
                            ok = BSScrapArrayAllocator_Reallocate(dst, n, sz, 0, 0, 0x10);
                        else
                            ok = BSScrapArrayAllocator_Allocate(dst, n, 0x10);
                        if (!ok) return 1;
                    }
                }
            }
        }
        dst->size = n;
        return 1;
    }
    unsigned cap = dst->capacity;  // src: GUESS (medium)
    if (cap < n) {
        Functor f(((char*)dst));  // src: GUESS (medium)
        char r = BSTArrayBase_SetAllocSize(&dst->size, &f, cap, n, 0x10);  // src: GUESS (medium)
        if (!r) return r;
    }
    unsigned dsz = dst->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned cnt = src->size;  // src: GUESS (medium)
    if (cnt) {
        Elem* p = (Elem*)src->data;  // src: GUESS (high)
        Elem* e = p + cnt;  // src: GUESS (high)
        for (; p != e; ++p) {
            if (i >= dsz) {
                unsigned idx;  // src: GUESS (medium)
                {
                    Functor f(((char*)dst));  // src: GUESS (medium)
                    idx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->capacity, 0x10);
                }
                if (idx != 0xFFFFFFFFu) (((Elem*)dst->data))[idx] = *p;
            } else {
                (((Elem*)dst->data))[i++] = *p;
            }
        }
    }
    return 1;
}
