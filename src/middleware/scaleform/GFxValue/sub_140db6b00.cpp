// name: GASMathCtorFunction::Atan  // src: GUESS (confidence: medium) (ActionScript Math.atan)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6b00: evaluate sub_140d0e090 on the a1 chain, take atan, store the double into the object at a1+8 with tag 3.
#include <math.h>
#include "types/GASFnCall.h"
#include "types/GASValue.h"

namespace {
// Struct_140db6b00_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
}
struct Val;
extern "C" char* GASFnCall_Arg(char* self, unsigned int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6b00(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char *)self->Env);
    double arcTangent = atan(argument);
    GASValue* unk08 = self->Result;
    if ((unsigned char)unk08->T >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    (*(double*)&unk08->payload) = arcTangent;
    unk08->T = 3;
}
