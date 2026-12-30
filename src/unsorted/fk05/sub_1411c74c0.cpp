// name: FKChain::SortAndApplyNodes  // src: GUESS (confidence: medium) (quicksorts an index array by sortKey, then writes scaled x/y/z into per-node transforms)
// sub_1411c74c0: sorts and resolves IK chain nodes using scrap arrays
#include "types/Struct_1411c74c0.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_1411c74c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c74c0_unk08 {
    unsigned char _pad_0[0x90];
    char* points;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c74c0_unk08) == 0x98, "Struct_1411c74c0_unk08 layout");
}

namespace {
struct ScrapArray;
using ScrapArr = ScrapArray;
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void QuickSortIndicesByFloatKey(char* a1, char* a2, unsigned lo, unsigned hi);  // 1411c16e0
extern "C" char* BSScrapArray_ctor_c4740(char* self, unsigned int capacity, unsigned int count);  // 1411c4740
extern "C" void PathSmoother_ComputeTangentLengths(char* self, void* a2, void* a3);  // 1411c6440
extern "C" bool sub_1411c6ca0(Struct_1411c74c0* a1, ScrapArr* outArr);

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];

namespace {

struct NodeElem {
    char pad00[0x20];
    float x;
    float y;
    float z;
    float scale;
    float sortKey;
    float pad34;
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
        size = 0;
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapAlloc {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ScrapAlloc() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapAlloc() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        }
    }
};

struct ScrapArray {
    void* unk0;
    NodeElem* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad14;

    __forceinline ScrapArray(unsigned int n) {
        BSScrapArray_ctor_c4740((char*)this, n, n);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vptr = vtbl_1417e1408;
    }
};

struct IntScrapArray : ScrapAlloc, ArrayBase {
    __forceinline IntScrapArray(unsigned int count) : ScrapAlloc(), ArrayBase() {
        AllocFunctor func((ScrapAlloc*)this);
        char ok = BSTArrayBase_InitialReserve((ArrayBase*)this, (void***)&func, count, 4u);
        unsigned int s = size;
        if (ok) {
            if (count)
                s = count;
            size = s;
        }
    }
    __forceinline ~IntScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        data = nullptr;
    }
};

}  // namespace

extern "C" bool sub_1411c74c0(Struct_1411c74c0* path /* src: GUESS (low) */) {
    unsigned int count10 = path->nodeCount;
    ScrapArray arr1(count10);
    bool res = sub_1411c6ca0(path, &arr1);
    if (res) {
        unsigned int count14 = path->segmentCount;
        IntScrapArray idxArr(count14);

        for (unsigned int k = 0; k < path->segmentCount; ++k) {
            ((unsigned int*)idxArr.data)[k] = k;
        }

        unsigned int sz = idxArr.size;
        ScrapArray* pArr1 = &arr1;
        if (sz > 1) {
            unsigned int hi = sz - 1;
            if (hi != 0) {
                unsigned int i = 0;
                unsigned int j = hi;
                unsigned int* base = (unsigned int*)idxArr.data;
                unsigned int* firstPtr = base;
                for (;;) {
                    NodeElem* nodes = pArr1->data;
                    float pivot = nodes[*firstPtr].sortKey;
                    do {
                        if (nodes[base[j]].sortKey <= pivot) {
                            while (nodes[base[i]].sortKey <= pivot) {
                                ++i;
                                if (i >= j)
                                    goto partition_done;
                            }
                            unsigned int tmp = base[i];
                            base[i] = base[j];
                            base[j] = tmp;
                            base = (unsigned int*)idxArr.data;
                            pArr1 = &arr1;
                            goto restart_pivot;
                        }
                        --j;
                    } while (i < j);
                    break;
                restart_pivot:;
                }
            partition_done:
                unsigned int tmp = base[0];
                base[0] = base[j];
                base[j] = tmp;
                if (j != 0) {
                    QuickSortIndicesByFloatKey((char*)&idxArr, (char*)&pArr1, 0, j - 1);
                }
                if (j < idxArr.size - 1) {
                    QuickSortIndicesByFloatKey((char*)&idxArr, (char*)&pArr1, j + 1, hi);
                }
            }
        }

        for (unsigned int i = 0; i < path->segmentCount; ++i) {
            unsigned int idx = ((unsigned int*)idxArr.data)[i];
            PathSmoother_ComputeTangentLengths((char*)path, &arr1.data[idx], &arr1.data[idx + 1]);
        }

        for (unsigned int j = 0; j < path->nodeCount; ++j) {
            NodeElem* elem = &arr1.data[j];
            float s = elem->scale;
            float sz_val = s * elem->z;
            float sy_val = s * elem->y;
            float sx_val = s * elem->x;
            char* dstBase = ((Struct_1411c74c0_unk08*)path->unk08)->points;
            float* dst = (float*)(dstBase + j * 0x48 + 0x38);
            dst[0] = sx_val;
            dst[1] = sy_val;
            dst[2] = sz_val;
        }
    }
    return res;
}
