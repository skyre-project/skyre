// name: hkbCameraShakeEventPayload::~hkbCameraShakeEventPayload  // src: EXE (RTTI: slot 0 of hkbCameraShakeEventPayload's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr, optional free (flag&4), else TLS allocator dispatch
#include "types/hkbCameraShakeEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCameraShakeEventPayload* sub_1410d19d0(hkbCameraShakeEventPayload* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x18);
    return self;
}
