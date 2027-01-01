// name: hkbComputeRotationFromAxisAngleModifierInternalState::~hkbComputeRotationFromAxisAngleModifierInternalState  // src: EXE (RTTI: slot 0 of hkbComputeRotationFromAxisAngleModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting-style dtor: set vptr, free via TLS allocator or sub_141177a80.
#include "types/hkbComputeRotationFromAxisAngleModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbComputeRotationFromAxisAngleModifierInternalState* sub_140ae2880(hkbComputeRotationFromAxisAngleModifierInternalState* self, unsigned flags) throw(...) {
    *(void***)self = (void**)hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
