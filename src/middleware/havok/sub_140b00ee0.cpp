// name: hkbExpressionCondition::hkbExpressionCondition  // src: EXE (constructor, RTTI: sets the vtable of hkbExpressionCondition and the reference count)
// sub_140b00ee0: hkbExpressionCondition ctor (vtable, +8 flags, base init at +0x10, zero +0x18)
#include "types/hkbExpressionCondition.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419ddbb0[];

extern "C" hkbExpressionCondition* sub_140b00ee0(hkbExpressionCondition* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(char**)self = hkbExpressionCondition_vftable;
    hkStringPtr_ctor_a76c0((char*)&self->expression);
    self->compiledExpressionSet = 0;
    return self;
}
