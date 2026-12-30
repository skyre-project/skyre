// name: hkpTypedBroadPhaseDispatcher::removeDuplicates  // src: GUESS (confidence: high) (removes pairs in both the new and the deleted list; timer text StRemoveDup)
// sub_140c03d90 -- Havok broadphase: cancel pairs that appear in both the "new" and the
// "removed" pair lists (16-byte {handleA*, handleB*} pairs, order-insensitive).  Small lists
// (< 32 on the shorter side) use a quadratic scan, removing matches from `added` (shift down)
// and compacting `removed`.  Larger lists key each pair by its two handle ids (lower pointer
// first) in an hkPointerMap built in a temp-allocator buffer (DAT_1420bce00 vfuncs 3/4):
// count `added` pairs (value = index << 8 | count; duplicates nulled), then match `removed`
// pairs against it, nulling the matched `added` entries, and finally compact both lists
// (hkArray setSize via sub_140aa36f0).
#include "global_names.h"  // global names

namespace {
// Struct_140c03d90_elems_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c03d90_elems_el {
    unsigned char key[0x8];           // 00  src: GUESS (medium)
    long long indexAndCount;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c03d90_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c03d90_e {
    unsigned char _pad_0[0x8];
    unsigned long long indexAndCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c03d90_e) == 0x10, "Struct_140c03d90_e layout");
}
struct HkAlloc {
    void** vptr;
};
extern "C" HkAlloc DAT_1420bce08;  // hkContainerHeapAllocator
extern "C" HkAlloc DAT_1420bce00;  // hkContainerTempAllocator
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" int hkMapBase_getSizeInBytesFor(int);  // 140aa6930
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_ctor(void*, void*, int);  // 140aa64c0
extern "C" int hkMapBase_findKey(void*, unsigned long long);  // 140aa6700
extern "C" void hkMapBase_insert_a6a60(void*, void*, unsigned long long, long long);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(void*, unsigned long long);  // 140aa6bf0
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void*, void*);  // 140aa66b0
extern "C" void hkMapBase_dtor(void*);  // 140aa6510

namespace {
struct Pair {
    unsigned* a;
    unsigned* b;
};
struct PairArr {
    Pair* data;
    int size;
    unsigned cap;
};
struct PtrMap {
    char* elems;
    int count;
    int hashMod;
};
static __forceinline void SetSize(PairArr* arr, int n) {
    int c = arr->cap & 0x3fffffff;
    if (c < n) {
        int c2 = c * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, n < c2 ? c2 : n, 0x10);
    }
    arr->size = n;
}
static __forceinline unsigned long long Key(const Pair& p) {
    unsigned* lo = p.a;
    unsigned* hi = p.b;
    if (hi < lo) {
        lo = p.b;
        hi = p.a;
    }
    return ((unsigned long long)*hi << 32) | *lo;
}
}

extern "C" void sub_140c03d90(PairArr* added, PairArr* removed) {
    int m = removed->size;
    int mn = m;
    if (added->size < m) mn = added->size;
    if (mn < 0x20) {
        int kept = 0;
        for (int j = 0; j < removed->size; ++j) {
            int n = added->size;
            int i = 0;
            for (; i < n; ++i) {
                Pair* a = &added->data[i];
                if ((a->a == removed->data[j].a && a->b == removed->data[j].b) ||
                    (a->b == removed->data[j].a && a->a == removed->data[j].b)) break;
            }
            if (i == n) {
                if (kept != j) removed->data[kept] = removed->data[j];
                ++kept;
            } else {
                added->size = n - 1;
                unsigned long long* d = (unsigned long long*)&added->data[i];
                int bytes = (n - 1 - i) * 0x10;
                for (int q = bytes; q > 0; q -= 8, ++d) *d = d[2];
            }
        }
        SetSize(removed, kept);
        return;
    }
    int bytes = hkMapBase_getSizeInBytesFor(added->size);
    char* buf = 0;
    int got = bytes;
    if (bytes) {
        got = bytes;
        buf = (char*)((void* (*)(void*, int*))hkContainerTempAllocator_s_alloc.vptr[3])(&hkContainerTempAllocator_s_alloc, &got);
    }
    unsigned bufCap = got ? (unsigned)got : 0x80000000;
    PtrMap map;
    hkMapBase_unsigned_long_long_unsigned_long_long_ctor(&map, buf, bytes);
    for (int i = 0; i < added->size; ++i) {
        unsigned long long k = Key(added->data[i]);
        int it = hkMapBase_findKey(&map, k);
        if (it > map.hashMod) {
            hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, k, ((long long)(i << 8)) | 1);
        } else {
            ++((Struct_140c03d90_elems_el*)map.elems)[(long long)it].indexAndCount;
            added->data[i].a = 0;
        }
    }
    int kept = 0;
    for (int j = 0; j < removed->size; ++j) {
        int it = hkMapBase_findKey(&map, Key(removed->data[j]));
        if (it > map.hashMod) {
            ++kept;
            removed->data[kept - 1] = removed->data[j];
        } else {
            Struct_140c03d90_e* e = (Struct_140c03d90_e*)&((Struct_140c03d90_elems_el*)map.elems)[(long long)it];
            unsigned long long v = e->indexAndCount;
            if ((unsigned char)v == 1 || (unsigned char)v == 0) {
                hkMapBase_unsigned_long_long_unsigned_long_long_remove(&map, it);
                added->data[(v >> 8) & 0xffffff].a = 0;
            } else {
                e->indexAndCount = v - 1;
            }
        }
    }
    SetSize(removed, kept);
    int keptA = 0;
    for (int i = 0; i < added->size; ++i) {
        if (added->data[i].a) {
            ++keptA;
            added->data[keptA - 1] = added->data[i];
        }
    }
    SetSize(added, keptA);
    hkMapBase_clearAndDeallocate_a66b0(&map, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);
    if ((int)bufCap >= 0) ((void (*)(void*, void*, int))hkContainerTempAllocator_s_alloc.vptr[4])(&hkContainerTempAllocator_s_alloc, buf, bufCap & 0x3fffffff);
}
