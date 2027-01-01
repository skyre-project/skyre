// name: hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>, by order between named slots)
// Destroys the agent and, if the flags say so, frees its memory.
#include "types/hkReferencedObject.h"
#include "havok_object.h"

extern "C" hkReferencedObject* sub_140c83c00(hkReferencedObject* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x30>(self, flags);
}
