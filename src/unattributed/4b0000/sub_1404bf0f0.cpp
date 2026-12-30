// name: BSTArray<NavMeshPortalDoor>::Assign  // src: GUESS (confidence: medium) (copies 16-byte elements {counted pointer, 16-bit index} over another array; NavMesh::CopyFrom uses it)
// sub_1404bf0f0 -- copy-assign a BSTArray of 16-byte {refcounted ptr, u16} elements: dst := src.
// Arrays are {data +0, capacity +8, size +0x10}. Existing dst slots are overwritten (new ref taken, old ref
// released), extra src elements are appended, surplus dst elements are dropped (n == 0 releases everything).
// Returns 1, or 0 when reserving the larger buffer fails on the append path.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1404bf0f0_key: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404bf0f0_key {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404bf0f0_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bf0f0_k {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404bf0f0_k) == 0x10, "Struct_1404bf0f0_k layout");
}

extern "C" void ReleaseRefEntryRange(void** entryArray, unsigned int start, unsigned int count);  // 1404c0800
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct Elem {
    char* key;
    unsigned short tag;
};
struct Functor {
    void* vtbl;
    void* alloc;
};

__forceinline void assignElem(Elem* d, const Elem* s) {
    char* k = s->key;
    char* old = d->key;
    if (k != old) {
        if (k) _InterlockedIncrement((volatile long*)&((Struct_1404bf0f0_key*)k)->refCount[0]);
        d->key = k;
        if (old && _InterlockedExchangeAdd((volatile long*)&((Struct_1404bf0f0_key*)old)->refCount[0], -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    d->tag = s->tag;
}
}

extern "C" unsigned char sub_1404bf0f0(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned n = src->size;
    if (dst->size < n) {
        // destination smaller: reserve, overwrite existing slots, append the rest
        if (dst->capacity < n) {
            Functor f;
            f.vtbl = vtbl_1417e16e8;
            f.alloc = dst;
            if (!BSTArrayBase_SetAllocSize(&dst->size, &f, dst->capacity, n, 0x10))
                return 0;
        }
        unsigned dsz = dst->size;
        unsigned i = 0;
        unsigned cnt = src->size;
        if (cnt == 0) return 1;
        Elem* s = (Elem*)src->data;
        Elem* end = s + cnt;
        for (; s != end; ++s) {
            if (i < dsz) {
                Elem* d = *(Elem**)dst + i;
                ++i;
                assignElem(d, s);
            } else {
                Functor f;
                f.vtbl = vtbl_1417e16e8;
                f.alloc = dst;
                unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->capacity, 0x10);
                if (idx != 0xffffffffu) {
                    Elem* d = *(Elem**)dst + idx;
                    d->key = s->key;
                    if (s->key) _InterlockedIncrement((volatile long*)&((Struct_1404bf0f0_key*)s->key)->refCount[0]);
                    d->tag = s->tag;
                }
            }
        }
        return 1;
    }
    // destination at least as large: overwrite the first n, then fix up the size
    unsigned long long i = 0;
    if (n != 0) {
        Elem* s = (Elem*)src->data;
        Elem* end = s + n;
        if (s != end) {
            do {
                Elem* d = &((Elem*)dst->data)[i];
                i = (unsigned)(i + 1);
                assignElem(d, s);
                ++s;
            } while (s != end);
            n = src->size;
        }
        if (n != 0) {
            unsigned dsz = dst->size;
            if (n != dsz) {
                if (dst->capacity < n) {
                    bool ok;
                    if (dst->capacity == 0)
                        ok = BSTArrayHeapAllocator_Allocate(dst, n, 0x10);
                    else
                        ok = BSTArrayHeapAllocator_Reallocate(dst, n, dsz, 0, 0, 0x10);
                    if (!ok) return 1;
                    unsigned cur = dst->size;
                    Elem* p = &((Elem*)dst->data)[(unsigned long long)cur];
                    for (unsigned c = n - cur; c; --c, ++p) {
                        p->key = 0;
                        p->tag = 0xffff;
                    }
                    dst->size = n;
                    return 1;
                }
                if (n < dsz) {
                    ReleaseRefEntryRange((void**)dst, n, dsz - n);
                    dst->size = n;
                    return 1;
                }
                Elem* p = &((Elem*)dst->data)[(unsigned long long)dsz];
                for (unsigned c = n - dsz; c; --c, ++p) {
                    p->key = 0;
                    p->tag = 0xffff;
                }
            }
            dst->size = n;
            return 1;
        }
    }
    // source empty: release every dst element
    Elem* p = (Elem*)dst->data;
    if (p && dst->size) {
        unsigned long long c = dst->size;
        do {
            Struct_1404bf0f0_k* k = (Struct_1404bf0f0_k*)p->key;
            if (k && _InterlockedExchangeAdd((volatile long*)&k->refCount, -1) == 1)
                ((PolymorphicObject*)k)->DeletingDtor(1);
            ++p;
            --c;
        } while (c);
    }
    dst->size = n;
    return 1;
}
