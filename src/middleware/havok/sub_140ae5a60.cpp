// name: hkbVariableBindingSet::~hkbVariableBindingSet  // src: EXE (RTTI: slot 0 of hkbVariableBindingSet's vtable, the deleting destructor)
// sub_140ae5a60: flag-driven dispatch; TLS-held object vtable slot +0x10 with (obj, a1, size) or sub_141177a80(a1, 0x28).
#include "types/hkbVariableBindingSet.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbVariableBindingSet_dtor_ff310(hkbVariableBindingSet*);  // 140aff310

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbVariableBindingSet* sub_140ae5a60(hkbVariableBindingSet* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbVariableBindingSet_dtor_ff310(self);
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
