// name: GASValue::Mul  // src: SCALEFORM_SDK (called from a matched function 0.896, 1 matched callees agree; declared void GASValue::Mul(GASEnvironment *,GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Evaluates two Val operands (a3 first, then a1), stores their product at a1+8 and tag 3 at a1 (releasing a1 first if its tag >= 5).
#include "types/GASEnvironment.h"

namespace {
// Struct_140da3540_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da3540_a1 {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da3540_a1) == 0x10, "Struct_140da3540_a1 layout");
}
struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090

extern "C" void sub_140da3540(Val* self, GASEnvironment* environment, Val* object /* src: GUESS (low) */) {
    double rightNumber = GASValue_ToNumber(object, (char*)environment);
    double unk08 = rightNumber * GASValue_ToNumber(self, (char*)environment);
    if (*(unsigned char*)self >= 5)
        GASValue_DropRefs((unsigned char*)self);
    ((Struct_140da3540_a1*)self)->numberValue = unk08;
    *(unsigned char*)self = 3;
}
