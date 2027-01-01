// name: hkbCondition::~hkbCondition  // src: EXE (RTTI: slot 0 of hkbCondition's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr, then free via TLS allocator vtable slot 2 or sub_141177a80.
#include "types/hkbCondition.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCondition* sub_140ae2a30(hkbCondition* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
