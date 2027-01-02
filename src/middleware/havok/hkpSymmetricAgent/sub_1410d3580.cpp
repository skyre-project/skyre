// name: hkpSymmetricAgent<hkpHeightFieldAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpHeightFieldAgent>, by order between named slots)
// hkpHeightFieldAgent teardown: reset vtable/buffer, free, then optional delete or TLS-dispatched release.
#include "types/hkpHeightFieldAgent.h"
#include "havok_object.h"
#include "global_names.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a95f60[];  // vtable of hkpHeightFieldAgent

extern "C" hkpHeightFieldAgent* sub_1410d3580(hkpHeightFieldAgent* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpHeightFieldAgent_vftable);
    havok::FreeArray<2>(self->contactPointId);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
