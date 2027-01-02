// name: hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>, by order between named slots)
// Destroys the agent and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpBvTreeAgent.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_141a19d08[];  // vtable of hkpBvTreeAgent

extern "C" hkpBvTreeAgent* sub_140c7e710(hkpBvTreeAgent* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpBvTreeAgent_vftable);
    havok::FreeArray<0x10>(self->collisionPartners);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
