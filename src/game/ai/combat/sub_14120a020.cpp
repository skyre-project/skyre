// name: BSTArray<BSPathingLocation,BSScrapArrayAllocator>::Add  // src: LE_MAP (matched by reading the code, confidence: high: copies a BSPathingLocation into a 0x30-byte scrap-array slot; LE map gives the path builder callers this array type)
// sub_14120a020: init scrap-array allocator functor, call sub_140ce0a20 for index, then dispatch sub_1411b6600 on hit.
#include "types/BSPathingLocation.h"
#include "types/Struct_1411f6c20.h"
#include "global_names.h"  // global names

namespace {
// Struct_14120a020_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120a020_unk08_el {
    unsigned char location[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_14120a020_unk08_el) == 0x30, "Struct_14120a020_unk08_el layout");
}

namespace {
// Struct_14120a020_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120a020_self {
    unsigned char _pad_0[0x18];
    unsigned int locationCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120a020_self) == 0x1C, "Struct_14120a020_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* p, const void* a2);  // 1411b6600
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14120a020(Struct_1411f6c20* self, BSPathingLocation* hit_arg /* src: GUESS (low) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.self = self;
    unsigned slot_index = BSTArrayBase_AddUninitialized(&((Struct_14120a020_self*)self)->locationCount, &functor,  // src: GUESS (medium)
                                                        self->locationCapacity, 0x30);  // src: GUESS (medium)
    unsigned result = slot_index;  // src: GUESS (medium)
    // Swap the functor vtable before the element is initialized (reset to the second table).
    functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot_index != 0xFFFFFFFFu)
        BSPathingLocation_ctor_b6600(((Struct_14120a020_unk08_el*)self->locations)[(unsigned long long)slot_index].location, hit_arg);  // src: GUESS (low)
    return result;
}
