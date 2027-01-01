// name: hkpSphereCapsuleAgent::~hkpSphereCapsuleAgent  // src: EXE (RTTI: slot 0 of hkpSphereCapsuleAgent's vtable, the deleting destructor)
// hkBaseObject ctor: set vtable, then TLS-dispatched or direct release/init by flags (sub_140c82920)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSphereCapsuleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereCapsuleAgent* sub_140c82920(hkpSphereCapsuleAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)agent = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x20);
    return agent;
}
