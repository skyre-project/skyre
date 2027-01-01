// name: hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCharacterRigidBodyListener() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109c3f0: cloned from sub_1403fe740 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting destructor (sub_14109c3f0): vptr store, conditional free via TLS allocator vtbl+0x10.
#include "types/hkpCharacterRigidBodyListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCharacterRigidBodyListener* sub_14109c3f0(hkpCharacterRigidBodyListener* self, unsigned flags) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
