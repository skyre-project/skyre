// name: hkbGetUpModifierInternalState::~hkbGetUpModifierInternalState  // src: EXE (RTTI: slot 0 of hkbGetUpModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr; if flag&1 dispatch to TLS allocator (or sub_141177a80 if flag&4)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetUpModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbGetUpModifierInternalState* sub_140ae3b00(hkbGetUpModifierInternalState* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
