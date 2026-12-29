// name: GetMostCommonPackageType  // src: GUESS (confidence: medium) (tallies per-object type keys via virtual calls, sorts by count, returns the most frequent key)
#include <intrin.h>
// sub_1409a5410: counts actor package types in an array, sorts by frequency, and returns the most common type (default 0xA4)
#include <stdint.h>
#include "skd_ints.h"

struct IAllocatorFunctor;

extern "C" void BSTArray_QuickSortRecursive(void* array, const void* compare, unsigned int first, unsigned int last);  // 1409a4470
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct Entry {
    unsigned int key;
    unsigned int count;
};

struct HeapAlloc {
    Entry* data;
    unsigned int cap;
    unsigned int pad;

    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct TempArray : HeapAlloc, ArrayBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct InputArray {
    void* pad0;
    void** data;
    void* pad10;
    unsigned int size;
};

}  // namespace

extern "C" __int64 sub_1409a5410(InputArray* source /* src: GUESS (medium) */, __int64 a2, __int64 a3, s64 a4) {
    TempArray arr;

    void** it = source->size ? source->data : nullptr;
    unsigned int result = 0xA4;
    int mask = 0x412;

    while (true) {
        unsigned int sz = source->size;
        void** end = sz ? (source->data + sz) : nullptr;
        if (it == end)
            break;

        unsigned char* obj = (unsigned char*)*it;
        if (obj && obj[0x1A] == 0x16) {
            unsigned int val = 0xA4;
            typedef unsigned int(__fastcall * VFunc298)(void*);
            typedef unsigned int(__fastcall * VFunc330)(void*);
            if ((*(VFunc298*)(*(uintptr_t*)obj + 0x298))(obj) != 2 &&
                (*(VFunc298*)(*(uintptr_t*)obj + 0x298))(obj) != 3) {
                unsigned int t = (*(VFunc298*)(*(uintptr_t*)obj + 0x298))(obj);
                if (t > 0xA || !_bittest((const long*)&mask, t)) {
                    val = (*(VFunc330*)(*(uintptr_t*)obj + 0x330))(obj);
                }
            }

            unsigned int found = 0xFFFFFFFF;
            unsigned int idx = 0;
            unsigned int count = arr.size;
            if (count != 0) {
                Entry* base = arr.data;
                Entry* p = base;
                do {
                    if (found != 0xFFFFFFFF)
                        break;
                    found = idx;
                    if (val != p->key)
                        found = 0xFFFFFFFF;
                    ++idx;
                    ++p;
                } while (idx < count);

                if (found != 0xFFFFFFFF) {
                    ++base[found].count;
                    ++it;
                    continue;
                }
            }

            {
                AllocFunctor fn(&arr.data);
                unsigned int newIdx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 8);
                if (newIdx != 0xFFFFFFFF) {
                    Entry* base = arr.data;
                    base[newIdx].key = val;
                    base[newIdx].count = 1;
                }
            }
        }
        ++it;
    }

    unsigned int n = arr.size;
    if (n > 1) {
        unsigned int last = n - 1;
        if (last != 0) {
            unsigned int lo = 0;
            unsigned int hi = last;
            __int64* base = (__int64*)arr.data;
            unsigned int* pivotPtr = &arr.data[0].count;
        retry_partition:
            unsigned int pivot = *pivotPtr;
            while (true) {
                if (*((unsigned int*)&base[hi] + 1) <= pivot) {
                    while (*((unsigned int*)&base[lo] + 1) <= pivot) {
                        ++lo;
                        if (lo >= hi)
                            goto partition_done;
                    }
                    __int64 tmp = base[lo];
                    base[lo] = base[hi];
                    base[hi] = tmp;
                    base = (__int64*)arr.data;
                    goto retry_partition;
                }
                --hi;
                if (lo >= hi)
                    break;
            }
        partition_done:
            s64* hiSlot = &base[hi];
            __int64 firstVal = *base;
            *base = *hiSlot;
            *hiSlot = firstVal;
            if (hi != 0) {
                BSTArray_QuickSortRecursive(&arr.data, &a4, 0, hi - 1);
            }
            n = arr.size;
            if (hi < n - 1) {
                BSTArray_QuickSortRecursive(&arr.data, &a4, hi + 1, last);
                n = arr.size;
            }
        }
    }

    Entry* finalData = arr.data;
    if (n != 0) {
        result = finalData[n - 1].key;
    }
    if (finalData) {
        BSTArrayHeapAllocator_Deallocate(&arr.data);
        arr.size = 0;
        arr.data = nullptr;
    }
    return result;
}
