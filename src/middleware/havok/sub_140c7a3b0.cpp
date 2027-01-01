// name: hkpIterativeLinearCastAgent::~hkpIterativeLinearCastAgent  // src: EXE (RTTI: slot 0 of hkpIterativeLinearCastAgent's vtable, the deleting destructor)
#include "types/hkpIterativeLinearCastAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// hkBaseObject deleting-style dtor: set vptr, optional free, or virtual release via TLS manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpIterativeLinearCastAgent* sub_140c7a3b0(hkpIterativeLinearCastAgent* p, unsigned flags) throw(...) {
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(p, flags, 0x18);
    return p;
}
