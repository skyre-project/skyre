// name: hkpWorldRayCaster::~hkpWorldRayCaster  // src: COMMONLIB (vtable slot 0x0: ~hkpWorldRayCaster() override = default)
// Destroys the world ray caster and, if the flags say so, frees its memory.
#include "types/hkpWorldRayCaster.h"
#include "havok_object.h"

extern "C" char DAT_1419f4ef8[];  // vtable of hkpBroadPhaseCastCollector

extern "C" hkpWorldRayCaster* sub_140b5cdb0(hkpWorldRayCaster* self, unsigned int flags) {
    havok::SetVtbl(self, DAT_1419f4ef8);
    return havok::FreeDestroyedPlain<0x60>(self, flags);
}
