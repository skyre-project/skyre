// name: hkpCollidableMediator::~hkpCollidableMediator  // src: EXE (RTTI: slot 0 of hkpCollidableMediator's vtable, the deleting destructor)
// hkBaseObject deleting destructor: reset vtable, optionally free via TLS memory router
#include "types/hkpCollidableMediator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpCollidableMediator* sub_141160f30(hkpCollidableMediator* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
