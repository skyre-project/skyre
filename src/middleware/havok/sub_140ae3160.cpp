// name: hkbEventPayload::~hkbEventPayload  // src: EXE (RTTI: slot 0 of hkbEventPayload's vtable, the deleting destructor)
// sub_140ae3160: hkBaseObject scalar-deleting dtor; optional free / TLS-dispatched release.
#include "types/hkbEventPayload.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbEventPayload* sub_140ae3160(hkbEventPayload* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
