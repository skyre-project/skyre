// name: hkxCamera::~hkxCamera  // src: EXE (RTTI: slot 0 of hkxCamera's vtable, the deleting destructor)
// hkBaseObject scalar deleting destructor: reset vptr, free or release via TLS allocator (sub_140c48720)
#include "types/hkxCamera.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxCamera* sub_140c48720(hkxCamera* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x50);
    return self;
}
