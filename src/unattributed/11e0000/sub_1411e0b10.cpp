// name: BSNavmesh::GetVerticesForTriangles  // src: FO4_PDB (order: between 1411e0100 and 1411e0c50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 316, here 309)
// sub_1411e0b10: collect unique uint16 indices from entries in a1 indexed by a2 into a3
#include "types/BSNavmesh.h"
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct WordArray {
    void* vtbl;
    uint16_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
}  // namespace

extern "C" void sub_1411e0b10(BSNavmesh* owner /* src: GUESS (low) */, WordArray* srcIndices /* src: GUESS (medium) */, WordArray* uniqueOut /* src: GUESS (medium) */) {
    unsigned count = srcIndices->size;
    if (!count)
        return;

    // for each source index, walk its 3 entries and append unseen values to uniqueOut
    for (unsigned idx = 0; idx < count; ++idx) {  // src: GUESS (high)
        uint16_t* entry = (uint16_t*)((char*)owner->triangles.data + 0x10ULL * srcIndices->data[idx]);  // src: GUESS (medium)
        for (int k = 0; k < 3; ++k, ++entry) {  // src: GUESS (high)
            uint16_t val = *entry;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
            unsigned curSize = uniqueOut->size;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (high)
            if (curSize) {
                do {
                    if (foundIdx != 0xFFFFFFFFu)
                        break;
                    foundIdx = j;
                    if (uniqueOut->data[j] != val)
                        foundIdx = 0xFFFFFFFFu;
                    ++j;
                } while (j < curSize);
            }
            if (foundIdx == 0xFFFFFFFFu) {
                unsigned newPos;  // src: GUESS (medium)
                {
                    ScrapAllocFunctor fn(uniqueOut);  // src: GUESS (high)
                    // BSTArrayBase::ReserveSlot: grows uniqueOut and returns the new slot index
                    newPos = BSTArrayBase_AddUninitialized(&uniqueOut->size, &fn, uniqueOut->cap, 2u);
                }
                uniqueOut->data[newPos] = val;
            }
        }
    }
}
