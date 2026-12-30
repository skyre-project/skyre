// name: PruneEntriesByBudget  // src: GUESS (confidence: low) (keeps refcount>1 or large dim1*dim2>budget entries from two arrays, releases the rest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118ee80: filters two refcounted arrays at +0x760 and +0x778 by refcount and size budget
#include "types/Struct_14118f7e0.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14118ee80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118ee80_a1 {
    unsigned char _pad_0[0x760];
    unsigned long long firstList;          // 760  src: GUESS (low)
    unsigned long long firstCount;          // 768  src: GUESS (medium)
    unsigned char _pad_770[0x8];
    unsigned long long secondList;          // 778  src: GUESS (low)
    unsigned long long secondCount;          // 780  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118ee80_a1) == 0x788, "Struct_14118ee80_a1 layout");
}

extern "C" __int64 GArray_GPtr_dtor_87370(__int64* self);  // 141187370
extern "C" long long GArray_GPtr_dtor_87470(void** self);  // 141187470
extern "C" void GArrayDataBase_Reserve_8_8f600(long long* array, long long a2, unsigned long long newCapacity);  // 14118f600
extern "C" void GArrayDataBase_Reserve_8_8f740(void** a1, long long a2, unsigned long long a3);  // 14118f740
extern "C" void GArrayData_GPtr_Resize_8f9e0(void* p, long long heapOwner, unsigned long long size);  // 14118f9e0
extern "C" void GArrayDataBase_GPtr_GRenderTarget_Resize(Struct_14118f7e0* refArray, Struct_14118f7e0* a2, unsigned long long newCapacity);  // 14118faa0

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct InnerObj {
    char pad0[8];
    int refCount;
    char padC[0x2C];
    unsigned int dim1;
    unsigned int dim2;
};

struct Entry1 {
    void (**vtbl)(Entry1*, unsigned int);
    volatile long refCount;
    char padC[0x2C];
    InnerObj* inner;
};

struct Entry2 {
    void (**vtbl)(Entry2*, unsigned int);
    volatile long refCount;
    char padC[0x2C];
    unsigned int dim1;
    unsigned int dim2;
};

struct TempArray1 {
    Entry1** data;
    unsigned long long size;
    unsigned long long capacity;
};

struct TempArray2 {
    Entry2** data;
    unsigned long long size;
    unsigned long long capacity;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_14118ee80(Struct_14118ee80_a1* cache /* src: GUESS (medium) */, unsigned int budget /* src: GUESS (low) */) {
    unsigned int copy = budget;
    unsigned int budgetLeft = budget;
    unsigned int index = 0;
    unsigned long long size = 0;
    unsigned int innerIndex = 0;
    u64 curIndex = 0;

    TempArray1 arr1;
    arr1.data = nullptr;
    arr1.size = 0;
    arr1.capacity = 0;

    TempArray2 arr2;
    arr2.data = nullptr;
    arr2.size = 0;
    arr2.capacity = 0;

    if (cache->firstCount) {
        Entry1** unk760 = (Entry1**)cache->firstList;
        u64 curInnerIndex = 0;
        do {
            u64 entryIndex = curInnerIndex;
            if (unk760[entryIndex]->inner->refCount > 1 ||
                (unk760 = (Entry1**)cache->firstList,
                 unk760[entryIndex]->inner->dim2 * unk760[entryIndex]->inner->dim1 <= budgetLeft)) {
                Entry1** firstList = (Entry1**)cache->firstList;
                size = arr1.size + 1;
                if (arr1.size + 1 < arr1.size) {
                    Entry1** lastEntry = &arr1.data[arr1.size - 1];
                    u64 releaseCount = arr1.size - size;
                    if (arr1.size != size) {
                        do {
                            Entry1* releasedEntry = *lastEntry;
                            if (releasedEntry && _InterlockedExchangeAdd(&releasedEntry->refCount, -1) == 1 && releasedEntry) {
                                ((PolymorphicObject*)releasedEntry)->DeletingDtor(1);
                            }
                            --lastEntry;
                            --releaseCount;
                        } while (releaseCount);
                    }
                    if (size < (arr1.capacity >> 1)) {
                        GArrayDataBase_Reserve_8_8f600((__int64*)&arr1, (__int64)&arr1, size);
                    }
                    budgetLeft = copy;
                } else {
                    if (size >= arr1.capacity) {
                        GArrayDataBase_Reserve_8_8f600((__int64*)&arr1, (__int64)&arr1, size + (size >> 2));
                    }
                }
                Entry1* chosenEntry = firstList[entryIndex];
                arr1.size = size;
                Entry1** newSlot = &arr1.data[size];
                if (chosenEntry) {
                    _InterlockedExchangeAdd(&chosenEntry->refCount, 1);
                    chosenEntry = firstList[entryIndex];
                    size = arr1.size;
                }
                newSlot[-1] = chosenEntry;
                unk760 = (Entry1**)cache->firstList;
                budgetLeft -= unk760[entryIndex]->inner->dim2 * unk760[entryIndex]->inner->dim1;
                copy = budgetLeft;
            } else {
                size = arr1.size;
            }
            ++innerIndex;
            curInnerIndex = innerIndex;
        } while ((unsigned long long)innerIndex < cache->firstCount);
        index = 0;
    }

    GArrayData_GPtr_Resize_8f9e0(&cache->firstList, (__int64)&cache->firstList, 0);
    if (size) {
        unsigned long long unk768 = cache->firstCount;
        GArrayData_GPtr_Resize_8f9e0(&cache->firstList, (__int64)&cache->firstList, size + unk768);
        Entry1** data = arr1.data;
        Entry1** cursor = (Entry1**)(cache->firstList + 8 * unk768);
        if (size) {
            do {
                Entry1* copiedEntry = *data;
                if (copiedEntry) {
                    _InterlockedExchangeAdd(&copiedEntry->refCount, 1);
                    copiedEntry = *data;
                }
                *cursor = copiedEntry;
                ++data;
                ++cursor;
                --size;
            } while (size);
        }
    }

    if (cache->secondCount) {
        Entry2** unk778 = (Entry2**)cache->secondList;
        u64 secondStart = index;
        unsigned int secondBudget = budget;
        do {
            u64 secondEntryIndex = secondStart;
            if ((int)unk778[secondEntryIndex]->refCount > 1 ||
                (unk778 = (Entry2**)cache->secondList,
                 unk778[secondEntryIndex]->dim2 * unk778[secondEntryIndex]->dim1 <= secondBudget)) {
                Entry2** secondList = (Entry2**)cache->secondList;
                unsigned long long nextSize = arr2.size + 1;
                if (arr2.size + 1 < arr2.size) {
                    Entry2** releaseSlot = &arr2.data[arr2.size - 1];
                    u64 releaseRemaining = arr2.size - nextSize;
                    if (arr2.size != nextSize) {
                        do {
                            Entry2* releasedSecond = *releaseSlot;
                            if (releasedSecond && _InterlockedExchangeAdd(&releasedSecond->refCount, -1) == 1 && releasedSecond) {
                                ((PolymorphicObject*)releasedSecond)->DeletingDtor(1);
                            }
                            --releaseSlot;
                            --releaseRemaining;
                        } while (releaseRemaining);
                    }
                    if (nextSize < (arr2.capacity >> 1)) {
                        GArrayDataBase_Reserve_8_8f740((void**)&arr2, (__int64)&arr2, nextSize);
                    }
                } else {
                    if (nextSize >= arr2.capacity) {
                        GArrayDataBase_Reserve_8_8f740((void**)&arr2, (__int64)&arr2, nextSize + (nextSize >> 2));
                    }
                }
                Entry2* chosenSecond = secondList[secondEntryIndex];
                arr2.size = nextSize;
                Entry2** newSecondSlot = &arr2.data[nextSize];
                if (chosenSecond) {
                    _InterlockedExchangeAdd(&chosenSecond->refCount, 1);
                    chosenSecond = secondList[secondEntryIndex];
                }
                index = curIndex;
                newSecondSlot[-1] = chosenSecond;
                unk778 = (Entry2**)cache->secondList;
                secondBudget -= unk778[secondEntryIndex]->dim2 * unk778[secondEntryIndex]->dim1;
            }
            ++index;
            secondStart = index;
            curIndex = index;
        } while ((unsigned long long)index < cache->secondCount);
    }

    Struct_14118f7e0* secondArray = (Struct_14118f7e0*)&cache->secondList;
    GArrayDataBase_GPtr_GRenderTarget_Resize(secondArray, secondArray, 0);
    u64 remaining = arr2.size;
    if (remaining) {
        unsigned long long unk780 = cache->secondCount;
        GArrayDataBase_GPtr_GRenderTarget_Resize(secondArray, secondArray, remaining + unk780);
        Entry2** data = arr2.data;
        Entry2** cursor = (Entry2**)((unsigned long long)secondArray->items + 8 * unk780);
        if (remaining) {
            do {
                Entry2* copiedSecond = *data;
                if (copiedSecond) {
                    _InterlockedExchangeAdd(&copiedSecond->refCount, 1);
                    copiedSecond = *data;
                }
                *cursor = copiedSecond;
                ++data;
                ++cursor;
                --remaining;
            } while (remaining);
        }
    }

    GArray_GPtr_dtor_87470((void**)&arr2);
    return GArray_GPtr_dtor_87370((__int64*)&arr1);
}
