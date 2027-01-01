// bhkCharacterStateFlying: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateFlying.h
#include "types/bhkCharacterStateFlying.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_141069980  name: bhkCharacterStateFlying::~bhkCharacterStateFlying  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateFlying() override)
// hkBaseObject scalar deleting dtor: set vtable, then free via flag-selected path (TLS allocator or sub_141177a80).
bhkCharacterStateFlying* bhkCharacterStateFlying::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141069980);
    *(void**)this = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x10);
    return this;
}
