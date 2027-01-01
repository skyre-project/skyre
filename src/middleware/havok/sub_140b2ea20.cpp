// name: hkBuiltinTypeRegistry::~hkBuiltinTypeRegistry  // src: EXE (RTTI: slot 0 of hkBuiltinTypeRegistry's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: reset vptr, free via TLS memory manager if flag bit 0 set.
#include "types/hkBuiltinTypeRegistry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBuiltinTypeRegistry* sub_140b2ea20(hkBuiltinTypeRegistry* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
