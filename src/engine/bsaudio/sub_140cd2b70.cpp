// name: BSTArray<BSGameSound *,BSScrapArrayAllocator>::Add  // src: FO4_PDB (?Add@?$BSTArray@PEAVBSGameSound@@VBSScrapArrayAllocator@@@@QEAAIAEBQEAVBSGameSound@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.9, 3.9 above the next one)
// sub_140cd2b70: scrap-array index allocate via functor, then store *a2 at slot if index valid
#include "types/BSAudio.h"
#include <stdint.h>
#include "types/bsaudio.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd2b70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2b70_self {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd2b70_self) == 0x1C, "Struct_140cd2b70_self layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140cd2b70(BSAudio* self /* src: GUESS (high) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    void* allocFunctor[2];  // src: GUESS (medium)
    try {
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor[1] = self;
        index = BSTArrayBase_AddUninitialized(&((Struct_140cd2b70_self*)self)->count, allocFunctor, *(unsigned*)&self->audioListener, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu) {
        unsigned* slots = (unsigned int*)self->unk08;  // src: GUESS (low)
        slots[index] = *value;
    }
    return index;  // src: GUESS (low)
}
