// name: hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>, by order between named slots)
// Destroys the agent and, if the flags say so, frees its memory.
#include "types/hkReferencedObject.h"
#include "havok_object.h"

extern "C" hkReferencedObject* sub_140c88280(hkReferencedObject* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x38>(self, flags);
}
