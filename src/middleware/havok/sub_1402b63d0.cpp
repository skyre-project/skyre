// name: hkReferencedObject::~hkReferencedObject  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkBaseObject scalar deleting dtor: set vtable, free via TLS allocator or sub_141177a80.
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkReferencedObject* sub_1402b63d0(hkReferencedObject* self, unsigned flags) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
