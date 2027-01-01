// name: hkbSetWordVariableCommand::~hkbSetWordVariableCommand  // src: EXE (RTTI: slot 0 of hkbSetWordVariableCommand's vtable, the deleting destructor)
// hkBaseObject scalar release: set vtable, then free via TLS memory manager (or sub_141177a80 when bit2 set).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSetWordVariableCommand.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbSetWordVariableCommand* sub_1410d20e0(hkbSetWordVariableCommand* self, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x40);
    return self;
}
