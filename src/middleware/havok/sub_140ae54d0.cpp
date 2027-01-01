// name: hkbStateListener::~hkbStateListener  // src: EXE (RTTI: slot 0 of hkbStateListener's vtable, the deleting destructor)
// hkBaseObject scalar deleting destructor (vptr reset; free via TLS memory manager or sub_141177a80).
#include "types/hkMemoryRouter.h"
#include "types/hkbStateListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbStateListener* sub_140ae54d0(hkbStateListener* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
