// name: hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>, by order between named slots)
// Destroys the agent and, if the flags say so, frees its memory.
#include "types/hkpHeightFieldAgent.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_141a95f60[];  // vtable of hkpHeightFieldAgent

extern "C" hkpHeightFieldAgent* sub_1410d3650(hkpHeightFieldAgent* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpHeightFieldAgent_vftable);
    havok::FreeArray<2>(self->contactPointId);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
