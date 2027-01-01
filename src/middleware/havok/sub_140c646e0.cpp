// name: hkDataArrayNative::~hkDataArrayNative  // src: EXE (RTTI: slot 0 of hkDataArrayNative's vtable, the deleting destructor)
// hkDataRefCounted ctor: set vtable, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkDataRefCounted.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a173a0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDataRefCounted* sub_140c646e0(hkDataRefCounted* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkDataRefCounted_vftable;
    havok::FinishDelete(self, deleteFlags, 0x40);
    return self;
}
