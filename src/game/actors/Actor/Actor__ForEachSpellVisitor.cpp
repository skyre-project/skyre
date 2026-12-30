// Actor__ForEachSpellVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor__ForEachSpellVisitor.h
#include "types/Actor__ForEachSpellVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14082b890_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082b890_this {
    unsigned char _pad_0[0x8];
    unsigned char spells[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b890_this) == 0x10, "Struct_14082b890_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14191dea8[];
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

// sub_1406dabd0  name: Actor::ForEachSpellVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GForEachSpellVisitor@Actor@@UAEPAXI@Z, matched by vtable slot 0x0 of Actor::ForEachSpellVisitor)
// sub_1406dabd0: Actor::ForEachSpellVisitor scalar deleting dtor (vptr store, conditional free of 8 bytes)
Actor__ForEachSpellVisitor* Actor__ForEachSpellVisitor::Destruct_1406dabd0(char flags /* src: GUESS (high) bit 0 = free storage */) {
    SKD_FN(1406dabd0);
    *((void**)this) = Actor_ForEachSpellVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14082b890  name: ForEachSpellVisitor::~ForEachSpellVisitor  // src: GUESS (confidence: medium) (conditionally releases scrap array, then stores vtable into self; teardown pattern)
// sub_14082b890: Actor::ForEachSpellVisitor teardown; conditional scrap-array release, then vtable store.
void** Actor__ForEachSpellVisitor::Destruct_14082b890() {
    SKD_FN(14082b890);
    try {
        // Release the scrap array only if it was populated.
        if (this->unk10) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)((Struct_14082b890_this*)this)->spells);
            this->unk20 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->unk20);
        (*(void**)this) = Actor_ForEachSpellVisitor_vftable;
        return (void**)Actor_ForEachSpellVisitor_vftable;
    } catch (...) {
        throw;
    }
}
