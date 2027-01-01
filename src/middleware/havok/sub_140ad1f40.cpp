// name: hkbVariableValueSet::~hkbVariableValueSet  // src: EXE (RTTI: slot 0 of hkbVariableValueSet's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkbVariableValueSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbVariableValueSet_dtor_d1ae0(hkbVariableValueSet*);  // 140ad1ae0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbVariableValueSet* sub_140ad1f40(hkbVariableValueSet* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbVariableValueSet_dtor_d1ae0(self);
    havok::FinishDelete(self, deleteFlags, 0x40);
    return self;
}
