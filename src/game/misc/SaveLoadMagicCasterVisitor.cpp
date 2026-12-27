// SaveLoadMagicCasterVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SaveLoadMagicCasterVisitor.h
#include "types/SaveLoadMagicCasterVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c4c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406bc8c0  name: SaveLoadMagicCasterVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GSaveLoadMagicCasterVisitor@@UAEPAXI@Z, matched by vtable slot 0x0 of SaveLoadMagicCasterVisitor)
// sub_1406bc8c0: SaveLoadMagicCasterVisitor scalar deleting dtor (vptr store, conditional sized free)
SaveLoadMagicCasterVisitor* SaveLoadMagicCasterVisitor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1406bc8c0);
    // reset vptr to the visitor's vtable before any free
    *(void**)this = SaveLoadMagicCasterVisitor_vftable;
    // bit 0 requests freeing the 0x18-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
