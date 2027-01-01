// name: hkbCompiledExpressionSet::~hkbCompiledExpressionSet  // src: EXE (RTTI: slot 0 of hkbCompiledExpressionSet's vtable, the deleting destructor)
// sub_140ae2650: flag-driven dispatch on TLS-held object (vfunc +0x10), returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkbCompiledExpressionSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbCompiledExpressionSet_dtor_e0a60(hkbCompiledExpressionSet*);  // 140ae0a60

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbCompiledExpressionSet* sub_140ae2650(hkbCompiledExpressionSet* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbCompiledExpressionSet_dtor_e0a60(self);
    havok::FinishDelete(self, deleteFlags, 0x38);
    return self;
}
