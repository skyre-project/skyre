// name: hkpMoppCostFunction::~hkpMoppCostFunction  // src: EXE (RTTI: slot 0 of hkpMoppCostFunction's vtable, the deleting destructor)
#include "types/hkpMoppCostFunction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppCostFunction* sub_141117490(hkpMoppCostFunction* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
