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
    unsigned long long unk760;          // 760
    unsigned long long unk768;          // 768
    unsigned char _pad_770[0x8];
    unsigned long long unk778;          // 778
    unsigned long long unk780;          // 780
};
static_assert(sizeof(Struct_14118ee80_a1) == 0x788, "Struct_14118ee80_a1 layout");
}

extern "C" __int64 GArray_GPtr_dtor_87370(__int64* a1);  // 141187370
extern "C" long long GArray_GPtr_dtor_87470(void** a1);  // 141187470
extern "C" void GArrayDataBase_Reserve_8_8f600(long long* a1, long long a2, unsigned long long a3);  // 14118f600
extern "C" void GArrayDataBase_Reserve_8_8f740(void** a1, long long a2, unsigned long long a3);  // 14118f740
extern "C" void GArrayData_GPtr_Resize_8f9e0(void* p, long long a2, unsigned long long a3);  // 14118f9e0
extern "C" void GArrayDataBase_GPtr_GRenderTarget_Resize(Struct_14118f7e0* a1, Struct_14118f7e0* a2, unsigned long long a3);  // 14118faa0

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

extern "C" __int64 sub_14118ee80(Struct_14118ee80_a1* cache /* src: GUESS (medium) */, unsigned int a2) {
    unsigned int copy = a2;
    unsigned int v2 = a2;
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

    if (cache->unk768) {
        Entry1** unk760 = (Entry1**)cache->unk760;
        u64 curInnerIndex = 0;
        do {
            u64 entryIndex = curInnerIndex;
            if (unk760[entryIndex]->inner->refCount > 1 ||
                (unk760 = (Entry1**)cache->unk760,
                 unk760[entryIndex]->inner->dim2 * unk760[entryIndex]->inner->dim1 <= v2)) {
                Entry1** v10 = (Entry1**)cache->unk760;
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
                    v2 = copy;
                } else {
                    if (size >= arr1.capacity) {
                        GArrayDataBase_Reserve_8_8f600((__int64*)&arr1, (__int64)&arr1, size + (size >> 2));
                    }
                }
                Entry1* chosenEntry = v10[entryIndex];
                arr1.size = size;
                Entry1** newSlot = &arr1.data[size];
                if (chosenEntry) {
                    _InterlockedExchangeAdd(&chosenEntry->refCount, 1);
                    chosenEntry = v10[entryIndex];
                    size = arr1.size;
                }
                newSlot[-1] = chosenEntry;
                unk760 = (Entry1**)cache->unk760;
                v2 -= unk760[entryIndex]->inner->dim2 * unk760[entryIndex]->inner->dim1;
                copy = v2;
            } else {
                size = arr1.size;
            }
            ++innerIndex;
            curInnerIndex = innerIndex;
        } while ((unsigned long long)innerIndex < cache->unk768);
        index = 0;
    }

    GArrayData_GPtr_Resize_8f9e0(&cache->unk760, (__int64)&cache->unk760, 0);
    if (size) {
        unsigned long long unk768 = cache->unk768;
        GArrayData_GPtr_Resize_8f9e0(&cache->unk760, (__int64)&cache->unk760, size + unk768);
        Entry1** data = arr1.data;
        Entry1** cursor = (Entry1**)(cache->unk760 + 8 * unk768);
        if (size) {
            do {
                Entry1* v19 = *data;
                if (v19) {
                    _InterlockedExchangeAdd(&v19->refCount, 1);
                    v19 = *data;
                }
                *cursor = v19;
                ++data;
                ++cursor;
                --size;
            } while (size);
        }
    }

    if (cache->unk780) {
        Entry2** unk778 = (Entry2**)cache->unk778;
        u64 v21 = index;
        unsigned int v22 = a2;
        do {
            u64 v23 = v21;
            if ((int)unk778[v23]->refCount > 1 ||
                (unk778 = (Entry2**)cache->unk778,
                 unk778[v23]->dim2 * unk778[v23]->dim1 <= v22)) {
                Entry2** v24 = (Entry2**)cache->unk778;
                unsigned long long v25 = arr2.size + 1;
                if (arr2.size + 1 < arr2.size) {
                    Entry2** v26 = &arr2.data[arr2.size - 1];
                    u64 v27 = arr2.size - v25;
                    if (arr2.size != v25) {
                        do {
                            Entry2* v28 = *v26;
                            if (v28 && _InterlockedExchangeAdd(&v28->refCount, -1) == 1 && v28) {
                                ((PolymorphicObject*)v28)->DeletingDtor(1);
                            }
                            --v26;
                            --v27;
                        } while (v27);
                    }
                    if (v25 < (arr2.capacity >> 1)) {
                        GArrayDataBase_Reserve_8_8f740((void**)&arr2, (__int64)&arr2, v25);
                    }
                } else {
                    if (v25 >= arr2.capacity) {
                        GArrayDataBase_Reserve_8_8f740((void**)&arr2, (__int64)&arr2, v25 + (v25 >> 2));
                    }
                }
                Entry2* v30 = v24[v23];
                arr2.size = v25;
                Entry2** v31 = &arr2.data[v25];
                if (v30) {
                    _InterlockedExchangeAdd(&v30->refCount, 1);
                    v30 = v24[v23];
                }
                index = curIndex;
                v31[-1] = v30;
                unk778 = (Entry2**)cache->unk778;
                v22 -= unk778[v23]->dim2 * unk778[v23]->dim1;
            }
            ++index;
            v21 = index;
            curIndex = index;
        } while ((unsigned long long)index < cache->unk780);
    }

    Struct_14118f7e0* v32 = (Struct_14118f7e0*)&cache->unk778;
    GArrayDataBase_GPtr_GRenderTarget_Resize(v32, v32, 0);
    u64 remaining = arr2.size;
    if (remaining) {
        unsigned long long unk780 = cache->unk780;
        GArrayDataBase_GPtr_GRenderTarget_Resize(v32, v32, remaining + unk780);
        Entry2** data = arr2.data;
        Entry2** cursor = (Entry2**)((unsigned long long)v32->unk00 + 8 * unk780);
        if (remaining) {
            do {
                Entry2* v37 = *data;
                if (v37) {
                    _InterlockedExchangeAdd(&v37->refCount, 1);
                    v37 = *data;
                }
                *cursor = v37;
                ++data;
                ++cursor;
                --remaining;
            } while (remaining);
        }
    }

    GArray_GPtr_dtor_87470((void**)&arr2);
    return GArray_GPtr_dtor_87370((__int64*)&arr1);
}
