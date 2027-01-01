// name: hkDefaultBuiltinTypeRegistry::~hkDefaultBuiltinTypeRegistry  // src: EXE (RTTI: slot 0 of hkDefaultBuiltinTypeRegistry's vtable, the deleting destructor)
// sub_140b2e680: hkBaseObject ctor with flag-driven free/TLS-allocator dispatch; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDefaultBuiltinTypeRegistry.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDefaultBuiltinTypeRegistry* sub_140b2e680(hkDefaultBuiltinTypeRegistry* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
