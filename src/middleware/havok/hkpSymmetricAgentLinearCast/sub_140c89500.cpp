// name: hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a 0x30-byte object header (vtable, buffer ptr, flags), optionally frees the buffer and forwards to a TLS-held allocator/dispatcher.
#include "types/hkpMultiRayConvexAgent.h"
#include "havok_object.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" hkpMultiRayConvexAgent* sub_140c89500(hkpMultiRayConvexAgent* self, unsigned flags) throw(...) {
    havok::FreeArray<2>(self->contactInfo);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
