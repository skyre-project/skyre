// name: hkpCharacterState::~hkpCharacterState  // src: COMMONLIB (vtable slot 0x0: ~hkpCharacterState() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141069b50: cloned from sub_1403fe740 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting destructor (sub_141069b50): vptr store, conditional free via TLS allocator vtbl+0x10.
#include "types/hkpCharacterState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCharacterState* sub_141069b50(hkpCharacterState* self, unsigned flags) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
