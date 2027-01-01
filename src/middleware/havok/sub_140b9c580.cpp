// name: hkpSerializedDisplayMarker::~hkpSerializedDisplayMarker  // src: EXE (RTTI: slot 0 of hkpSerializedDisplayMarker's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style init: set vtable, then free/dispatch via TLS allocator (sub_140b9c580)
#include "types/hkpSerializedDisplayMarker.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSerializedDisplayMarker* sub_140b9c580(hkpSerializedDisplayMarker* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
