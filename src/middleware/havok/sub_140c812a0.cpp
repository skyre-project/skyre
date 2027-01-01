// name: hkpPhantomAgent::~hkpPhantomAgent  // src: EXE (RTTI: slot 0 of hkpPhantomAgent's vtable, the deleting destructor)
// sub_140c812a0: hkBaseObject ctor-like init; sets vtable, optional free/TLS-allocator dispatch, returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhantomAgent.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpPhantomAgent* sub_140c812a0(hkpPhantomAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
