// name: hkbParticleSystemEventPayload::~hkbParticleSystemEventPayload  // src: EXE (RTTI: slot 0 of hkbParticleSystemEventPayload's vtable, the deleting destructor)
// sub_1410d1e10: hkBaseObject scalar dtor/free thunk (vptr set, optional TLS-dispatched release, returns this)
#include "types/hkMemoryRouter.h"
#include "types/hkbParticleSystemEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbParticleSystemEventPayload* sub_1410d1e10(hkbParticleSystemEventPayload* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
