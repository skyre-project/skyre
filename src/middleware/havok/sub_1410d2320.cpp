// name: hkbTestStateChooser::~hkbTestStateChooser  // src: EXE (RTTI: slot 0 of hkbTestStateChooser's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbTestStateChooser.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" char DAT_141820b98[];

extern "C" hkbTestStateChooser* sub_1410d2320(hkbTestStateChooser* self /* src: GUESS (high) */, unsigned freeFlags) throw(...) {
    hkStringPtr_dtor(&self->string);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x20);
    return self;
}
