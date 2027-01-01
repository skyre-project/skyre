// name: hkbSetNodePropertyCommand::~hkbSetNodePropertyCommand  // src: EXE (RTTI: slot 0 of hkbSetNodePropertyCommand's vtable, the deleting destructor)
#include "types/hkbSetNodePropertyCommand.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_141820b98[];

// Base-object teardown: reset vtable, release inline members, optionally free via TLS allocator.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbSetNodePropertyCommand* sub_1410d2040(hkbSetNodePropertyCommand* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkStringPtr_dtor(&self->propertyName);
    hkStringPtr_dtor(&self->nodeName);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x30);
    return self;
}
