// bhkCharacterProxyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterProxyCinfo.h
#include "types/bhkCharacterProxyCinfo.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_141099590  name: bhkCharacterProxyCinfo::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_141099590: hkBaseObject dtor-style: set vptr, optional free via TLS manager (size from +8 or 0x90).
bhkCharacterProxyCinfo* bhkCharacterProxyCinfo::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141099590);
    // Install the base vtable pointer first, whatever the flags say.
    (*(void**)this) = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x90);
    return this;
}
