// name: FindMostFrequentValue  // src: GUESS (confidence: medium) (counts each input value into a local value,count array, quicksorts by count, returns the top value)
// sub_1409a4f70: find most frequent element in an array by counting and sorting (val, count) pairs
#include <stdint.h>
#include "skd_ints.h"

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" void BSTArray_CountedValue_QuickSort_a4360(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 1409a4360

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void** vftable;
    void* alloc;
};

namespace {

struct Pair {
    uint64_t val;
    uint32_t count;
    uint32_t pad;
};

struct AllocBase {
    Pair* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct LocalArray : AllocBase, ArrayBase {
    __forceinline ~LocalArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct FunctorScope {
    IAllocatorFunctor f;
    __forceinline FunctorScope(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorScope() {
        f.vftable = vtbl_1417e1408;
    }
};

struct InputObj {
    uint64_t pad0;
    uint64_t* items;
    uint64_t pad10;
    uint32_t count;
};

}  // namespace

extern "C" uint64_t sub_1409a4f70(InputObj* source /* src: GUESS (medium) */, u64 a2) {
    LocalArray arr;
    char tmpSwap[16];

    for (uint32_t i = 0; i < source->count; ++i) {
        uint64_t* items = source->items;
        uint32_t found = 0xFFFFFFFF;
        uint32_t idx = 0;
        uint32_t sz = arr.size;
        if (sz) {
            Pair* d = arr.data;
            do {
                if (found != 0xFFFFFFFF)
                    break;
                found = idx;
                if (items[i] != d[idx].val)
                    found = 0xFFFFFFFF;
                ++idx;
            } while (idx < sz);

            if (found != 0xFFFFFFFF) {
                ++d[found].count;
                continue;
            }
        }

        uint64_t item = items[i];
        uint32_t newIdx;
        {
            FunctorScope func(&arr.data);
            newIdx = BSTArrayBase_AddUninitialized(&arr.size, &func.f, arr.cap, 0x10);
        }
        if (newIdx != 0xFFFFFFFF) {
            Pair* p = &arr.data[newIdx];
            p->val = item;
            p->count = 1;
        }
    }

    uint32_t sz = arr.size;
    if (sz > 1) {
        uint32_t last = sz - 1;
        if (last) {
            uint32_t lo = 0;
            uint32_t hi = last;
            Pair* d = arr.data;
            uint32_t* pivotPtr = &d[0].count;
            for (;;) {
                uint32_t pivot = *pivotPtr;
                while (d[hi].count > pivot) {
                    --hi;
                    if (lo >= hi)
                        goto partition_done;
                }
                while (d[lo].count <= pivot) {
                    if (++lo >= hi)
                        goto partition_done;
                }
                char swapBuf[16];
                MemSwapViaTemp(&d[lo], &d[hi], swapBuf, 0x10);
                d = arr.data;
            }
        partition_done:
            MemSwapViaTemp(d, &d[hi], tmpSwap, 0x10);
            if (hi)
                BSTArray_CountedValue_QuickSort_a4360(&arr.data, &a2, 0, hi - 1);
            sz = arr.size;
            if (hi < sz - 1) {
                BSTArray_CountedValue_QuickSort_a4360(&arr.data, &a2, hi + 1, last);
                sz = arr.size;
            }
        }
    }

    Pair* d = arr.data;
    uint64_t result;
    if (sz)
        result = d[sz - 1].val;
    else
        result = 0;

    return result;
}
