// name: hkbSceneModifier::~hkbSceneModifier  // src: EXE (RTTI: slot 0 of hkbSceneModifier's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSceneModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// hkBaseObject ctor: set vtable, optionally free self or dispatch via TLS manager vtable slot 0x10.
extern "C" hkbSceneModifier* sub_140adb900(hkbSceneModifier* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
