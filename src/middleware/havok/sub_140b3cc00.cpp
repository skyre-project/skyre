// name: hkpCollisionAgent::~hkpCollisionAgent  // src: EXE (RTTI: slot 0 of hkpCollisionAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style thunk: set vtable, optional free via TLS allocator (sub_140b3cc00)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCollisionAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpCollisionAgent* sub_140b3cc00(hkpCollisionAgent* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
