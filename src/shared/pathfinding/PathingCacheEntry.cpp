// PathingCacheEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCacheEntry.h
#include "types/PathingCacheEntry.h"
#include "types/Struct_1411f7420.h"
namespace {
// Struct_1411f7420_subobj70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7420_subobj70 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f7420_subobj70) == 0x18, "Struct_1411f7420_subobj70 layout");
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);

// sub_1411f7420  name: PathingCacheEntry::PathingCacheEntry  // src: GUESS (confidence: medium) (constructs the entry FindOrCreateKeyedCacheEntry makes: two PathingLocations and an empty BSTArray)
// sub_1411f7420: zero a1+8, init a1+0x10 and a1+0x40, then sub_140ce0cb0(a1+0x70) and sub_140ce0970(a1+0x80); returns a1.
Struct_1411f7420* PathingCacheEntry::Construct_1411f7420() {
    SKD_FN(1411f7420);
    Struct_1411f7420* self = (Struct_1411f7420*)this;
    try {
        self->unk08 = 0;
        BSPathingLocation_ctor_b65c0(&self->unk10[0]);
        BSPathingLocation_ctor_b65c0(&self->unk40[0]);
        Struct_1411f7420_subobj70* subobj70 = (Struct_1411f7420_subobj70*)&self->unk70[0];  // src: GUESS (low) (embedded subobject at +0x70)
        BSTArrayHeapAllocator_ctor(subobj70);
        BSTArrayBase_ctor(&subobj70->unk10);
    } catch (...) {
        throw;
    }
    return self;
}
