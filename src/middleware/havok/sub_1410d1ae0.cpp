// name: hkbCharacterControlCommand::~hkbCharacterControlCommand  // src: EXE (RTTI: slot 0 of hkbCharacterControlCommand's vtable, the deleting destructor)
// hkBaseObject ctor/deleting-style init: set vtable, optionally free via sub_141177a80 or TLS manager vcall.
#include "types/hkbCharacterControlCommand.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCharacterControlCommand* sub_1410d1ae0(hkbCharacterControlCommand* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
