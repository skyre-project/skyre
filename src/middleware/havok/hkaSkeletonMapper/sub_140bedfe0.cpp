// name: hkaSkeletonMapper::initializeBindingMaps  // src: LE_MAP (?initializeBindingMaps@hkaSkeletonMapper@@QBEXPBVhkaAnimationBinding@@AAV?$hkArray@FUhkContainerHeapAllocator@@@@11@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140bedfe0: builds bone/node index remap arrays and mirrored index lists across two graphs
#include "types/hkaSkeleton.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bedfe0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bedfe0_unk20_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140bedfe0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bedfe0_base {
    unsigned char _pad_0[0x2];
    short endBoneA;                        // 02  src: GUESS (medium)
    short startBoneB;                        // 04  src: GUESS (medium)
    short endBoneB;                        // 06  src: GUESS (medium)
};
}

namespace {
// Struct_140bedfe0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bedfe0_a2 {
    unsigned char _pad_0[0x20];
    void* boneIndices;                        // 20  src: GUESS (medium)
    int boneCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140bedfe0_a2) == 0x30, "Struct_140bedfe0_a2 layout");
}

namespace {
// Struct_140bedfe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaSkeletonMapper at the same offsets
struct Struct_140bedfe0_a1 {
    unsigned char _pad_0[0x10];
    void* mapping_skeletonA;                        // 10
    void* mapping_skeletonB;                        // 18
    void* mapping_simpleMappings;                        // 20
    int simpleMappingCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* mapping_chainMappings;                        // 30
    int chainMappingCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bedfe0_a1) == 0x40, "Struct_140bedfe0_a1 layout");
}

namespace {

struct ArrData {
    short* data;
    int size;
    int cap;
};

typedef ArrData ShortArr;

}  // compile_fix: to global scope
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* DAT_1420bce08;
namespace {
__forceinline void resizeFillMinusOne(ShortArr* arr, int newSize) {
    int cap = arr->cap & 0x3FFFFFFF;
    if (cap < newSize) {
        int doubled = cap * 2;
        int req = newSize;
        if (newSize < doubled)
            req = doubled;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 2);
    }
    int count = newSize - arr->size;
    short* dst = arr->data + arr->size;
    if (count > 0) {
        for (int64_t i = count; i != 0; --i)
            *dst++ = -1;
    }
    arr->size = newSize;
}

}  // compile_fix: to global scope
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* DAT_1420bce08;
namespace {
__forceinline void pushBackShort(ShortArr* arr, short val) {
    if (arr->size == (arr->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 2);
    arr->data[arr->size++] = val;
}

}  // compile_fix: to global scope
extern "C" void* DAT_1420bce08;
namespace {
__forceinline void clearAndDealloc(ShortArr* arr) {
    int cap = arr->cap;
    arr->size = 0;
    if (cap >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void(__fastcall*)(void*, void*, int))vtbl[4])(&hkContainerHeapAllocator_s_alloc, arr->data, 2 * (cap & 0x3FFFFFFF));
    }
    arr->cap = 0x80000000;
    arr->data = nullptr;
}

}  // namespace
extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* ok, hkaSkeleton* graph, short to, short from, ShortArr* out);  // 140bf2560

extern "C" void sub_140bedfe0(Struct_140bedfe0_a1* mapper /* src: GUESS (medium) */, Struct_140bedfe0_a2* boneList /* src: GUESS (medium) */, ShortArr* remapA /* src: GUESS (medium) */, ShortArr* remapB /* src: GUESS (medium) */, ShortArr* outBones /* src: GUESS (medium) */) {
    hkaSkeleton* g1 = (hkaSkeleton*)mapper->mapping_skeletonA;
    hkaSkeleton* g2 = (hkaSkeleton*)mapper->mapping_skeletonB;

    remapA->size = 0;
    resizeFillMinusOne(remapA, g1->bones.size);

    for (short j = 0; j < boneList->boneCount; ++j) {
        short idx = ((short*)boneList->boneIndices)[j];
        remapA->data[idx] = j;
    }

    outBones->size = 0;
    remapB->size = 0;
    resizeFillMinusOne(remapB, g2->bones.size);

    for (short m = 0; m < mapper->simpleMappingCount; ++m) {
        short* entry = (short*)&((Struct_140bedfe0_unk20_el*)mapper->mapping_simpleMappings)[(int64_t)m];
        if (remapA->data[entry[0]] >= 0) {
            pushBackShort(outBones, entry[1]);
        }
    }

    for (short i = 0; i < mapper->chainMappingCount; ++i) {
        ShortArr arr1;
        arr1.data = nullptr;
        arr1.size = 0;
        arr1.cap = 0x80000000;

        ShortArr arr2;
        arr2.data = nullptr;
        arr2.size = 0;
        arr2.cap = 0x80000000;

        int64_t off = 0x70LL * i;
        bool ok1;
        bool ok2;
        char* base = (char*)mapper->mapping_chainMappings;
        if (*hkaSkeletonUtils_getBoneChain(&ok1, g1, *(short*)(base + off), ((Struct_140bedfe0_base*)((char*)base + off))->endBoneA, &arr1)) {
            base = (char*)mapper->mapping_chainMappings;
            if (*hkaSkeletonUtils_getBoneChain(&ok2, g2, ((Struct_140bedfe0_base*)((char*)base + off))->startBoneB, ((Struct_140bedfe0_base*)((char*)base + off))->endBoneB, &arr2)) {
                int k = 0;
                if (arr1.size > 0) {
                    short* p = arr1.data;
                    while (remapA->data[*p] >= 0) {
                        ++k;
                        ++p;
                        if (k >= arr1.size)
                            goto copy_arr2;
                    }
                } else {
                copy_arr2:
                    for (int n = 0; n < arr2.size; ++n) {
                        pushBackShort(outBones, arr2.data[n]);
                    }
                }
            }
        }

        clearAndDealloc(&arr2);
        clearAndDealloc(&arr1);
    }

    resizeFillMinusOne(remapB, g2->bones.size);

    for (short k = 0; k < outBones->size; ++k) {
        short idx = outBones->data[k];
        remapB->data[idx] = k;
    }
}
