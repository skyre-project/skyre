// name: hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog  // src: EXE (RTTI: slot 0 of hkpDefaultWorldMemoryWatchDog's vtable, the deleting destructor)
// hkBaseObject scalar dtor/free: set vptr, optional free (flag 4) or TLS-dispatched release (flag 1)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDefaultWorldMemoryWatchDog.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpDefaultWorldMemoryWatchDog* sub_140b51ec0(hkpDefaultWorldMemoryWatchDog* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
