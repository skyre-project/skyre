// name: hkpNullAgent::~hkpNullAgent  // src: EXE (RTTI: slot 0 of hkpNullAgent's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpNullAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullAgent* sub_140b3cc90(hkpNullAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
