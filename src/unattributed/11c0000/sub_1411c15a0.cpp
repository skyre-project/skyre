// name: AllocateSufficient<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 1411c1260 and 1411c4350; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 64, here 74)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
    ~ScrapAllocFunctor() {}
};
}

extern "C" char sub_1411c15a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int delta /* src: GUESS (low) */) {
    try {
        // Required size is the stored field at +0x18 plus the requested delta.
        unsigned req = self->size;  // src: GUESS (medium)
        req += (unsigned)delta;
        unsigned cur = self->capacity;  // src: GUESS (medium)
        if (req > cur) {
            ScrapAllocFunctor f = {(void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium)
            return BSTArrayBase_SetAllocSize(&self->size, &f, cur, req, 0x28);
        }
        char result;  // src: GUESS (low)
        return result;
    } catch (...) {
        throw;
    }
}
