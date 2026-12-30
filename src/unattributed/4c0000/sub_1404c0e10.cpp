// name: NavMeshEdgeLinkArray_Resize  // src: GUESS (confidence: medium) (resizes a 0xC-element BSTArray, initialises new tail entries to {-1,0,0xFFFF}, grows via GrowWithGap)
// sub_1404c0e10 -- BSTArray<NavMesh edge link (0xC)>::resize(n): same size or 0 -> just set; within capacity ->
// initialise the new tail ({-1, 0, 0xFFFF}); beyond -> grow (sub_140ce0cd0 first / sub_140ce0d50 realloc) and
// construct the tail with sub_1404c0780. Returns false (size unchanged) when the growth fails.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1404c0e10_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0e10_data_el {
    unsigned char edgeLink[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404c0e10_data_el) == 0xC, "Struct_1404c0e10_data_el layout");
}

namespace {
// Struct_1404c0e10_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0e10_elem {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned short edgeIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x2];
};
static_assert(sizeof(Struct_1404c0e10_elem) == 0xC, "Struct_1404c0e10_elem layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int n, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int n, unsigned int size, unsigned int gap, unsigned int tail, unsigned int elemSize);  // 140ce0d50
extern "C" char* BSTArray_InitEdgeLinkRange(char** arr, unsigned from, unsigned count);  // 1404c0780
extern "C" bool sub_1404c0e10(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (high)
    unsigned curSize = arr->size;  // src: GUESS (high)
    if (newSize && newSize != curSize) {
        unsigned capacity = arr->capacity;  // src: GUESS (high)
        if (newSize <= capacity) {
            if (newSize >= curSize) {
                // Initialise the newly exposed tail entries.
                Struct_1404c0e10_elem* elem = (Struct_1404c0e10_elem*)((Struct_1404c0e10_data_el*)arr->data)[curSize].edgeLink;  // src: GUESS (medium)
                for (u64 remaining = newSize - curSize; remaining; --remaining, ++elem) {  // src: GUESS (medium)
                    elem->unk04 = 0;
                    elem->edgeIndex = 0xffff;
                    *(unsigned*)elem = 0xffffffff;
                }
            }
        } else {
            // Grow storage: realloc if already allocated, otherwise initial allocation.
            ok = capacity ? BSTArrayHeapAllocator_Reallocate(arr, newSize, curSize, 0, 0, 0xc) : BSTArrayHeapAllocator_Allocate(arr, newSize, 0xc);
            // Growth failed: leave the stored size untouched.
            if (!ok) return false;
            BSTArray_InitEdgeLinkRange((char**)arr, arr->size, newSize - arr->size);
        }
    }
    arr->size = newSize;
    return ok;
}
