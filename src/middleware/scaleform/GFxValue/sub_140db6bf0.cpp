// name: GASMathCtorFunction::Exp  // src: GUESS (confidence: medium) (ActionScript Math.exp; its address lies between cos and floor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>
#include "types/GASFnCall.h"

// GASFnCall in sub_140db6bf0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140db6bf0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6bf0_v5 {
    char T;  // 00
    unsigned char _pad_1[0x7];
    double exponential;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db6bf0_v5) == 0x10, "Struct_140db6bf0_v5 layout");
}
// sub_140db6bf0: v = sub_140d0c7f0(self,0); x = exp(sub_140d0e090(v, self->+0x30)); self->+8 payload = x, tag = 3 (drop tag>=5 first)
struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_exp(double x);  // 1415a9af2
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6bf0(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double exponential = crt_exp(argument);
    Struct_140db6bf0_v5* unk08 = (Struct_140db6bf0_v5*)self->Result;
    if ((unsigned char)unk08->T >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->exponential = exponential;
    unk08->T = 3;
}
