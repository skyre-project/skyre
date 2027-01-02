// name: hkpHeightFieldAgent::~hkpHeightFieldAgent  // src: EXE (RTTI: slot 0 of hkpHeightFieldAgent's vtable, the deleting destructor)
// sub_1410d3750: hkBaseObject-style teardown; resets vtable/buffer, then frees via TLS allocator or sub_141177a80.
#include "types/hkpHeightFieldAgent.h"
#include "havok_object.h"
#include "global_names.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a95f60[];  // vtable of hkpHeightFieldAgent

extern "C" hkpHeightFieldAgent* sub_1410d3750(hkpHeightFieldAgent* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpHeightFieldAgent_vftable);
    havok::FreeArray<2>(self->contactPointId);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
