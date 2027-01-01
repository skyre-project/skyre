// name: hkResourceContainer::~hkResourceContainer  // src: EXE (RTTI: slot 0 of hkResourceContainer's vtable, the deleting destructor)
// hkBaseObject ctor / conditional deleting dtor: set vtable, optional free or TLS-manager release.
#include "types/hkMemoryAllocator.h"
#include "types/hkResourceContainer.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkResourceContainer* sub_140b34080(hkResourceContainer* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
