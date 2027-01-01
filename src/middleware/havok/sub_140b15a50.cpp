// name: hkpCharacterControllerCinfo::~hkpCharacterControllerCinfo  // src: EXE (RTTI: slot 0 of hkpCharacterControllerCinfo's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkBaseObject-style ctor with flag-driven dispatch via TLS-held object (sub_140b15a50)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCharacterControllerCinfo.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpCharacterControllerCinfo* sub_140b15a50(hkpCharacterControllerCinfo* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
