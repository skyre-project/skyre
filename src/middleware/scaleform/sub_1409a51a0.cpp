// name: JournalStats_GetMostFrequentItem  // src: GUESS (confidence: medium) (counts how often each valid item occurs, sorts by the count and returns the first)
// Reconstruct sub_1409a51a0: counts valid items in an array, sorts by count via quicksort, and returns the most frequent item.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1409a51a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a51a0_a1 {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409a51a0_a1) == 0x20, "Struct_1409a51a0_a1 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* allocator;
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void QuickSortByKey_a4140(void* arr, void* cmp, unsigned low, unsigned high);  // 1409a4140

namespace {
struct Elem {
    void* ptr;
    unsigned count;
    unsigned pad;
};

struct HeapAlloc {
    Elem* data;
    unsigned cap;
    unsigned pad;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAlloc() { ((void (*)(void*))BSTArrayHeapAllocator_dtor)(this); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this); }
};

struct TempArray : HeapAlloc, ArrayBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->data);
            this->size = 0;
        }
    }
};

struct FunctorScope {
    IAllocatorFunctor f;
    __forceinline FunctorScope(void* alloc) {
        f.vtbl = vtbl_1417e16e8;
        f.allocator = alloc;
    }
    __forceinline ~FunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void* sub_1409a51a0(Struct_1409a51a0_a1* itemSource /* src: GUESS (low) */, void* a2, void* a3, void* sortKeyArg /* src: GUESS (low) */) {
    TempArray arr;
    unsigned i = 0;
    unsigned count = itemSource->count;
    if (count > 0) {
        int mask = 0x221D;
        do {
            void** items = (void**)itemSource->items;
            void* item = items[i];
            if (item) {
                unsigned type = (*(unsigned (**)(void*))(*(uintptr_t*)item + 0x298))(item);
                if (type <= 0xD && _bittest((const long*)&mask, type)) {
                    void** items2 = (void**)itemSource->items;
                    unsigned found = 0xFFFFFFFF;
                    unsigned j = 0;
                    unsigned sz = arr.size;
                    if (sz) {
                        Elem* d = arr.data;
                        do {
                            if (found != 0xFFFFFFFF)
                                break;
                            found = j;
                            if (items2[i] != d[j].ptr)
                                found = 0xFFFFFFFF;
                            ++j;
                        } while (j < sz);
                        if (found != 0xFFFFFFFF) {
                            d[found].count++;
                            goto next_iter;
                        }
                    }
                    {
                        void* target = items2[i];
                        FunctorScope func(&arr.data);
                        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func.f, arr.cap, 0x10);
                        if (idx != 0xFFFFFFFF) {
                            Elem* e = &arr.data[idx];
                            e->ptr = target;
                            e->count = 1;
                        }
                    }
                }
            }
        next_iter:
            ++i;
        } while (i < itemSource->count);
    }

    unsigned sz = arr.size;
    if (sz > 1) {
        unsigned high = sz - 1;
        if (high != 0) {
            unsigned lo = 0;
            unsigned hi = high;
            Elem* d = arr.data;
            unsigned* pivot_ptr = &d[0].count;
            for (;;) {
                unsigned pivot = *pivot_ptr;
                for (;;) {
                    if (d[hi].count <= pivot) {
                        while (d[lo].count <= pivot) {
                            ++lo;
                            if (lo >= hi)
                                goto partition_done;
                        }
                        char tmp1[16];
                        MemSwapViaTemp(&d[lo], &d[hi], tmp1, 0x10);
                        d = arr.data;
                        break;
                    }
                    --hi;
                    if (lo >= hi)
                        goto partition_done;
                }
            }
        partition_done:
            char tmp2[16];
            MemSwapViaTemp(d, &d[hi], tmp2, 0x10);
            if (hi != 0) {
                QuickSortByKey_a4140(&arr, &sortKeyArg, 0, hi - 1);
            }
            sz = arr.size;
            if (hi < sz - 1) {
                QuickSortByKey_a4140(&arr, &sortKeyArg, hi + 1, high);
                sz = arr.size;
            }
        }
    }

    Elem* final_d = arr.data;
    void* result;
    if (sz) {
        result = final_d[sz - 1].ptr;
    } else {
        result = nullptr;
    }
    return result;
}
