// name: hkWorldMemoryAvailableWatchDog::~hkWorldMemoryAvailableWatchDog  // src: EXE (RTTI: slot 0 of hkWorldMemoryAvailableWatchDog's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor (vftable store, flag-driven free / TLS manager dispatch)
#include "types/hkWorldMemoryAvailableWatchDog.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkWorldMemoryAvailableWatchDog* sub_140b518f0(hkWorldMemoryAvailableWatchDog* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
