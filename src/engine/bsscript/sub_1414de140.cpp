// name: BSScript::ScrapVariantArray::Append  // src: GUESS (confidence: low) (reserves a slot in a 16-byte-element array, zeroes it, then Variant::operator= copies src in)
// sub_1414de140: scrap-array slot allocate (cap 0x10) and init/copy into slot, returns slot index or -1
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414de140_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414de140_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414de140_slot) == 0x10, "Struct_1414de140_slot layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

extern "C" unsigned int sub_1414de140(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned long long* src /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        char* self;
    } functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.self = (char*)self;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);  // src: GUESS (low)
    functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu) {
        // zero the new slot, then copy the source value into it
        Struct_1414de140_slot* slot = &((Struct_1414de140_slot*)self->data)[slotIndex];  // src: GUESS (medium)
        slot->unk00 = 0;
        slot->unk08 = 0;
        BSScript_Variable_Assign(slot, src);
    }
    return slotIndex;  // src: GUESS (low)
}
