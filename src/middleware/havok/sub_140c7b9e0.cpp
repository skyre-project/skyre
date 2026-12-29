// name: hkpSymmetricAgentFlipCastCollector::~hkpSymmetricAgentFlipCastCollector  // src: EXE (RTTI: slot 0 of hkpSymmetricAgentFlipCastCollector's vtable, the deleting destructor)
// Destroys the symmetric agent flip cast collector and, if the flags say so, frees its memory.
#include "types/hkpSymmetricAgentFlipCastCollector.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_141867170[];  // vtable of hkpCdPointCollector

extern "C" hkpSymmetricAgentFlipCastCollector* sub_140c7b9e0(hkpSymmetricAgentFlipCastCollector* self, unsigned int flags) {
    havok::SetVtbl(self, hkpCdPointCollector_vftable);
    return havok::FreeDestroyedPlain<0x30>(self, flags);
}
