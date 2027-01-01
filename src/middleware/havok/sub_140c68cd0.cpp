// name: hkBinaryTagfileReader::~hkBinaryTagfileReader  // src: EXE (RTTI: slot 0 of hkBinaryTagfileReader's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkBinaryTagfileReader.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// hkBaseObject ctor: set vtable, optional alloc-size dispatch via TLS memory manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBinaryTagfileReader* sub_140c68cd0(hkBinaryTagfileReader* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
