// name: hkJobThreadPool::~hkJobThreadPool  // src: EXE (RTTI: slot 0 of hkJobThreadPool's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr, optional free via TLS allocator (vfunc +0x10) or sub_141177a80.
#include "types/hkJobThreadPool.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkJobThreadPool* sub_1410e5520(hkJobThreadPool* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
