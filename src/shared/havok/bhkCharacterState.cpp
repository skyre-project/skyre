// bhkCharacterState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterState.h
#include "types/bhkCharacterState.h"
#include <stddef.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// sub_141069860  name: bhkCharacterState::~bhkCharacterState  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterState() override)
// hkBaseObject dtor/free: sets vptr, optional free via TLS allocator (sub_141069860)
bhkCharacterState* bhkCharacterState::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(141069860);
    // reset vptr to the base class vtable before any free path
    *(void**)this = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x10);
    return this;
}
