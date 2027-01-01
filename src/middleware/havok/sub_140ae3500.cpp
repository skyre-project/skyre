// name: hkbExpressionCondition::~hkbExpressionCondition  // src: EXE (RTTI: slot 0 of hkbExpressionCondition's vtable, the deleting destructor)
// Destroys the expression condition and, if the flags say so, frees its memory.
#include "types/hkbExpressionCondition.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbExpressionCondition* sub_140ae3500(hkbExpressionCondition* self, unsigned flags) throw(...) {
    havok::Release(self->compiledExpressionSet);
    hkStringPtr_dtor(&self->expression);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
