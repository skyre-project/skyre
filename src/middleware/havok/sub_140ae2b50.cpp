// name: hkbDampingModifierInternalState::~hkbDampingModifierInternalState  // src: EXE (RTTI: slot 0 of hkbDampingModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting dtor: set vptr, free via TLS allocator or sub_141177a80 when flag bit 0 set.
#include "types/hkMemoryRouter.h"
#include "types/hkbDampingModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbDampingModifierInternalState* sub_140ae2b50(hkbDampingModifierInternalState* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x50);
    return self;
}
