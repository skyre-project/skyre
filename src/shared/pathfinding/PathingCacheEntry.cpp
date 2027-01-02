// PathingCacheEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCacheEntry.h
#include "types/PathingCacheEntry.h"
extern "C" void* BSPathingLocation_ctor_b65c0(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);

// sub_1411f7420  name: PathingCacheEntry::PathingCacheEntry  // src: GUESS (confidence: medium) (constructs the entry FindOrCreateKeyedCacheEntry makes: two PathingLocations and an empty BSTArray)
// sub_1411f7420: zero a1+8, init a1+0x10 and a1+0x40, then sub_140ce0cb0(a1+0x70) and sub_140ce0970(a1+0x80); returns a1.
PathingCacheEntry* PathingCacheEntry::Construct_1411f7420() {
    SKD_FN(1411f7420);
    PathingCacheEntry* self = this;
    self->unk08 = 0;
    BSPathingLocation_ctor_b65c0(&self->unk10[0]);
    BSPathingLocation_ctor_b65c0(&self->unk40[0]);
    PathingCacheEntry* subobj70 = (PathingCacheEntry*)&self->unk70[0];  // src: GUESS (low) (embedded subobject at +0x70)
    BSTArrayHeapAllocator_ctor(subobj70);
    BSTArrayBase_ctor(&subobj70->unk10);
    return self;
}
