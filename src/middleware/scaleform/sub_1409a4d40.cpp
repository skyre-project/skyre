// name: JournalStats_GetMostFrequentForm  // src: GUESS (confidence: medium) (counts how often each element occurs, sorts by the count and returns the first)
// sub_1409a4d40: find the most frequent element in an array by tallying counts and sorting
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1409a4d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a4d40_a1 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409a4d40_a1) == 0x20, "Struct_1409a4d40_a1 layout");
}

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void BSTArray_CountedValue_QuickSort_a4250(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 1409a4250

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {
struct Pair {
    uint64_t val;
    uint32_t count;
    uint32_t pad;
};

struct LocalArray {
    Pair* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;

    __forceinline LocalArray() {
        BSTArrayHeapAllocator_ctor((char*)&data);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~LocalArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};
}  // namespace

struct IAllocatorFunctor {
    void** vftable;
    void* alloc;
};

extern "C" uint64_t sub_1409a4d40(Struct_1409a4d40_a1* sourceRecord /* src: GUESS (medium) */) {
    LocalArray arr;
    uint32_t count = sourceRecord->count;
    for (uint32_t i = 0; i < count; ++i) {
        uint64_t* src = (uint64_t*)sourceRecord->entries;
        uint32_t found = 0xFFFFFFFF;
        uint32_t j = 0;
        uint32_t sz = arr.size;
        if (sz) {
            Pair* p = arr.data;
            do {
                if (found != 0xFFFFFFFF)
                    break;
                found = j;
                if (src[i] != p[j].val)
                    found = 0xFFFFFFFF;
                ++j;
            } while (j < sz);
            if (found != 0xFFFFFFFF) {
                ++p[found].count;
                continue;
            }
        }
        uint64_t val = src[i];
        IAllocatorFunctor fn;
        fn.vftable = vtbl_1417e16e8;
        fn.alloc = &arr.data;
        uint32_t idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x10);
        fn.vftable = vtbl_1417e1408;
        if (idx != 0xFFFFFFFF) {
            Pair* slot = &arr.data[idx];
            slot->val = val;
            slot->count = 1;
        }
    }

    uint32_t n = arr.size;
    if (n > 1) {
        uint32_t last = n - 1;
        if (last) {
            uint32_t lo = 0;
            uint32_t hi = last;
            Pair* base = arr.data;
            uint32_t* pivotCountPtr = &base[0].count;
            for (;;) {
                uint32_t pivot = *pivotCountPtr;
                while (base[hi].count > pivot) {
                    --hi;
                    if (lo >= hi)
                        goto partition_done;
                }
                while (base[lo].count <= pivot) {
                    if (++lo >= hi)
                        goto partition_done;
                }
                char tmp1[16];
                MemSwapViaTemp(&base[lo], &base[hi], tmp1, 0x10);
                base = arr.data;
            }
        partition_done:
            char tmp2[16];
            MemSwapViaTemp(base, &base[hi], tmp2, 0x10);
            char cmpDummy;
            if (hi)
                BSTArray_CountedValue_QuickSort_a4250(&arr.data, &cmpDummy, 0, hi - 1);
            n = arr.size;
            if (hi < n - 1) {
                BSTArray_CountedValue_QuickSort_a4250(&arr.data, &cmpDummy, hi + 1, last);
                n = arr.size;
            }
        }
    }

    uint64_t result = 0;
    if (n)
        result = arr.data[n - 1].val;
    return result;
}
