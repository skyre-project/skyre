// name: hkbStateChooser::~hkbStateChooser  // src: EXE (RTTI: slot 0 of hkbStateChooser's vtable, the deleting destructor)
#include "types/hkbStateChooser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbStateChooser* sub_1410d2290(hkbStateChooser* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x10);
    return self;
}
