// name: BSScrapArray_PathingCoverLocation_Insert  // src: GUESS (confidence: medium) (grows scrap array via allocator, then copy-constructs 0x68-byte element with vtable and fields from )
// Allocates a 0x68-byte PathingCoverLocation slot in the BSScrapArray at a1 (index a2) and copies fields from a3.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/PathingCoverLocation.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404df710_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404df710_elem {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404df710_elem) == 0x10, "Struct_1404df710_elem layout");
}

namespace {
// Struct_1404df710_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df710_src {
    unsigned char _pad_0[0x8];
    unsigned char location[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int leftVertexX;                 // 38  src: GUESS (low)
    unsigned int leftVertexY;                 // 3C  src: GUESS (low)
    unsigned int leftVertexZ;                 // 40  src: GUESS (low)
    unsigned int rightVertexX;                 // 44  src: GUESS (low)
    unsigned int rightVertexY;                 // 48  src: GUESS (low)
    unsigned int rightVertexZ;                 // 4C  src: GUESS (low)
    unsigned int edgeDirX;                 // 50  src: GUESS (low)
    unsigned int edgeDirY;                 // 54  src: GUESS (low)
    unsigned int edgeDirZ;                 // 58  src: GUESS (low)
    unsigned char coverHeight;                // 5C  src: GUESS (medium)
    unsigned char standCover;                // 5D  src: GUESS (medium)
    unsigned char higherThanCrouch;                // 5E  src: GUESS (medium)
    unsigned char leftEdgeOpen;                // 5F  src: GUESS (medium)
    unsigned char rightEdgeOpen;                // 60  src: GUESS (medium)
    unsigned char edge;                // 61  src: GUESS (medium)
    unsigned char state;                // 62  src: GUESS (medium)
    unsigned char _pad_63[0x5];
};
static_assert(sizeof(Struct_1404df710_src) == 0x68, "Struct_1404df710_src layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1418dce98[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    void* pad[2];
    AllocFunctor(char* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o), pad() {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_1404df710(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1404df710_src* src /* src: GUESS (medium) */) {
    u64 index64 = index;  // widened once, reused for the slot offset (src: GUESS (low))
    AllocFunctor allocFunctor(((char*)scrapArray));  // src: GUESS (low)
    bool ok = BSTArrayBase_InsertUninitialized(&scrapArray->size, &allocFunctor, scrapArray->data, scrapArray->capacity, index, 0x68);  // src: GUESS (medium)
    if (ok) {
        PathingCoverLocation* elem = &((PathingCoverLocation*)scrapArray->data)[index64];  // src: GUESS (medium)
        // copy the embedded sub-object first, then install the element vtable
        BSPathingLocation_ctor_b6600(((Struct_1404df710_elem*)elem)->location, &src->location);
        *(void**)elem = PathingCoverLocation_vftable;
        *(unsigned int*)&elem->leftVertex.x = src->leftVertexX;
        *(unsigned int*)&elem->leftVertex.y = src->leftVertexY;
        *(unsigned int*)&elem->leftVertex.z = src->leftVertexZ;
        *(unsigned int*)&elem->rightVertex.x = src->rightVertexX;
        *(unsigned int*)&elem->rightVertex.y = src->rightVertexY;
        *(unsigned int*)&elem->rightVertex.z = src->rightVertexZ;
        *(unsigned int*)&elem->edgeDirection.x = src->edgeDirX;
        *(unsigned int*)&elem->edgeDirection.y = src->edgeDirY;
        *(unsigned int*)&elem->edgeDirection.z = src->edgeDirZ;
        elem->coverHeight = src->coverHeight;
        elem->standCover = src->standCover;
        elem->higherThanCrouch = src->higherThanCrouch;
        elem->leftEdgeOpen = src->leftEdgeOpen;
        elem->rightEdgeOpen = src->rightEdgeOpen;
        elem->edge = src->edge;
        elem->state = src->state;
    }
    return ok;  // src: GUESS (medium)
}
