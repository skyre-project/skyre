// name: BSSkinInstance::UpdateBoneTransformsSorted  // src: GUESS (confidence: low) (quicksort of indices by float weight at +0x30, then writes 0x48-byte bone transforms from owner+0x8)
// sub_1411c7210: sorts scrap array indices by weight and updates bone/node transforms
#include "types/Struct_1411c69d0.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1411c7210_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c7210_base_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1411c7210_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c7210_unk08 {
    unsigned char _pad_0[0x90];
    char* nodes;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c7210_unk08) == 0x98, "Struct_1411c7210_unk08 layout");
}

namespace {
// Struct_1411c7210_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c7210_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1411c7210_data_el) == 0x38, "Struct_1411c7210_data_el layout");
}

namespace {
// Struct_1411c7210_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7210_dst {
    unsigned char _pad_0[0x38];
    float tangentX;                        // 38  src: GUESS (medium)
    float tangentY;                        // 3C  src: GUESS (medium)
    float tangentZ;                        // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1411c7210_dst) == 0x48, "Struct_1411c7210_dst layout");
}

namespace {
// Struct_1411c7210_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7210_elem {
    unsigned char _pad_0[0x20];
    float directionX;                        // 20  src: GUESS (medium)
    float directionY;                        // 24  src: GUESS (medium)
    float directionZ;                        // 28  src: GUESS (medium)
    float directionScale;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c7210_elem) == 0x30, "Struct_1411c7210_elem layout");
}

struct ScrapArray;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* BSScrapArray_ctor_c4740(char* self, unsigned int capacity, unsigned int count);  // 1411c4740
extern "C" unsigned char BuildPathNodeArray(Struct_1411c69d0* path, void* outArr);
extern "C" void QuickSortIndicesByFloatKey(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 1411c16e0
extern "C" void CombatNavmeshSearch_c5ef0(void* ctx, void* e1, void* e2);  // 1411c5ef0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;

struct ScrapArray {
    void* allocator;
    Struct_1411c7210_data_el* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

namespace {

struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)this);
        size = 0;
    }
    __forceinline ~ArrayBaseGuard() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapAllocGuard {
    void* allocator;
    void* data;
    unsigned int capacity;
    unsigned int pad14;
    __forceinline ScrapAllocGuard() : allocator(0), data(0), capacity(0) {}
    __forceinline ~ScrapAllocGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        }
    }
};

struct IntScrapArray : ScrapAllocGuard, ArrayBaseGuard {
    __forceinline IntScrapArray() : ScrapAllocGuard(), ArrayBaseGuard() {}
    __forceinline ~IntScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        data = 0;
    }
};

struct FunctorGuard {
    void** vftable;
    void* alloc;
    __forceinline FunctorGuard(void* a) : vftable(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorGuard() {
        vftable = &vtbl_1417e1408;
    }
};

struct NodeScrapArray {
    ScrapArray arr;
    __forceinline NodeScrapArray(unsigned int n) {
        BSScrapArray_ctor_c4740((char*)&arr, n, n);
    }
    __forceinline ~NodeScrapArray() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

}  // namespace

extern "C" unsigned char sub_1411c7210(Struct_1411c69d0* self /* src: GUESS (low) */) {
    unsigned int nodeCount = self->nodeCount;  // src: GUESS (medium)
    NodeScrapArray nodeArr(nodeCount);  // src: GUESS (medium)
    unsigned char result = BuildPathNodeArray(self, &nodeArr.arr);  // src: GUESS (medium)
    if (result) {
        unsigned int boneCount = self->segmentCount;  // src: GUESS (medium)
        IntScrapArray idxArr;  // src: GUESS (medium)
        {
            FunctorGuard func(&idxArr);
            char resized = BSTArrayBase_InitialReserve(&idxArr.size, &func.vftable, boneCount, 4u);  // src: GUESS (low)
            unsigned int newSize = idxArr.size;  // src: GUESS (low)
            if (resized) {
                if (boneCount)
                    newSize = boneCount;
                idxArr.size = newSize;
            }
        }
        for (unsigned int i = 0; i < self->segmentCount; ++i) {  // src: GUESS (high)
            *((unsigned int*)idxArr.data + i) = i;
        }
        unsigned int sortCount = idxArr.size;  // src: GUESS (medium)
        ScrapArray* arrPtr = &nodeArr.arr;  // src: GUESS (medium)
        if (sortCount > 1) {
            unsigned int last = sortCount - 1;  // src: GUESS (medium)
            if (last) {
                unsigned int lo = 0;  // src: GUESS (medium)
                unsigned int hi = last;  // src: GUESS (medium)
                unsigned int* idxData = (unsigned int*)idxArr.data;  // src: GUESS (medium)
                unsigned int* keyIdx = idxData;  // src: GUESS (medium)
                ScrapArray* arrCur = arrPtr;  // src: GUESS (medium)
            LABEL_12:
                char* weights = (char*)arrCur->data;  // src: GUESS (medium)
                float pivot = *(float*)(weights + 0x38ULL * (*keyIdx) + 0x30);  // src: GUESS (medium)
                do {
                    if (*(float*)(weights + 0x38ULL * idxData[hi] + 0x30) <= pivot) {
                        while (*(float*)(weights + 0x38ULL * idxData[lo] + 0x30) <= pivot) {
                            if (++lo >= hi)
                                goto LABEL_15;
                        }
                        unsigned int tmp = idxData[lo];
                        idxData[lo] = idxData[hi];
                        idxData[hi] = tmp;
                        idxData = (unsigned int*)idxArr.data;
                        arrCur = arrPtr;
                        goto LABEL_12;
                    }
                    --hi;
                } while (lo < hi);
            LABEL_15:
                unsigned int tmp = *idxData;
                *idxData = idxData[hi];
                idxData[hi] = tmp;
                if (hi)
                    QuickSortIndicesByFloatKey(&idxArr, &arrPtr, 0, hi - 1);
                if (hi < idxArr.size - 1)
                    QuickSortIndicesByFloatKey(&idxArr, &arrPtr, hi + 1, last);
            }
        }
        for (unsigned int i = 0; i < self->segmentCount; ++i) {  // src: GUESS (high)
            unsigned int idx = *((unsigned int*)idxArr.data + i);  // src: GUESS (medium)
            char* base = (char*)nodeArr.arr.data;  // src: GUESS (medium)
            CombatNavmeshSearch_c5ef0(self, (char*)&((Struct_1411c7210_base_el*)base)[idx], (char*)&((Struct_1411c7210_base_el*)base)[(unsigned int)(idx + 1)]);
        }
        for (unsigned int j = 0; j < self->nodeCount; ++j) {  // src: GUESS (high)
            Struct_1411c7210_elem* elem = (Struct_1411c7210_elem*)(nodeArr.arr.data)[j].unk00;  // src: GUESS (medium)
            float w = elem->directionScale;  // src: GUESS (medium)
            float z = w * elem->directionZ;  // src: GUESS (medium)
            float y = w * elem->directionY;  // src: GUESS (medium)
            float x = w * elem->directionX;  // src: GUESS (medium)
            Struct_1411c7210_dst* dst = &((Struct_1411c7210_dst*)(((Struct_1411c7210_unk08*)self->unk08)->nodes))[j];  // src: GUESS (medium)
            dst->tangentX = x;
            dst->tangentY = y;
            dst->tangentZ = z;
        }
    }
    return result;
}
