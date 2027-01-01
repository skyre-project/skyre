// bhkCharacterRigidBodyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterRigidBodyCinfo.h
#include "types/bhkCharacterRigidBodyCinfo.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_14109c360  name: bhkCharacterRigidBodyCinfo::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_14109c360: cloned from sub_141084d60 (same instruction shape; address references re-pointed by shapeclone.py)
long long bhkCharacterRigidBodyCinfo::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14109c360);
    (*(void**)this) = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x80);
    return (long long)this;
}
