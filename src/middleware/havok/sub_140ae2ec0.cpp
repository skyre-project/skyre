// name: hkbEvaluateExpressionModifierInternalState::~hkbEvaluateExpressionModifierInternalState  // src: EXE (RTTI: slot 0 of hkbEvaluateExpressionModifierInternalState's vtable, the deleting destructor)
// Destroys the evaluate expression modifier internal state and, if the flags say so, frees its memory.
#include "types/hkbEvaluateExpressionModifierInternalState.h"
#include "havok_object.h"

extern "C" hkbEvaluateExpressionModifierInternalState* sub_140ae2ec0(hkbEvaluateExpressionModifierInternalState* self, unsigned flags) throw(...) {
    havok::FreeArray<2>(self->internalExpressionsData);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
