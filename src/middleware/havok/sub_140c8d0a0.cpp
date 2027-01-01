// name: hkpConvexListAgent::~hkpConvexListAgent  // src: EXE (RTTI: slot 0 of hkpConvexListAgent's vtable, the deleting destructor)
#include "types/hkpConvexListAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// hkBaseObject init/teardown: set vtable, optional free via sub_141177a80 or TLS manager vcall.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConvexListAgent* sub_140c8d0a0(hkpConvexListAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xa0);
    return self;
}
