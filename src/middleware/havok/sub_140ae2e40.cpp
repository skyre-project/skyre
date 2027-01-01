// name: hkbEvaluateExpressionModifier::~hkbEvaluateExpressionModifier  // src: EXE (RTTI: slot 0 of hkbEvaluateExpressionModifier's vtable, the deleting destructor)
// Destroys the evaluate expression modifier and, if the flags say so, frees its memory.
#include "types/hkbEvaluateExpressionModifier.h"
#include "havok_object.h"

extern "C" void hkbEvaluateExpressionModifier_dtor_e0b00(hkbEvaluateExpressionModifier* self);  // 140ae0b00: the destructor proper

extern "C" hkbEvaluateExpressionModifier* sub_140ae2e40(hkbEvaluateExpressionModifier* self, unsigned flags) throw(...) {
    hkbEvaluateExpressionModifier_dtor_e0b00(self);
    return havok::FreeDestroyed(self, flags);
}
