#include "types/GASFnCall.h"
// name: GASMathCtorFunction::Log  // src: GUESS (confidence: medium) (ActionScript Math.log; its address lies between floor and sqrt)
// locals: src: GUESS (confidence: medium) (named from their use)

// GASFnCall in sub_140db6c90: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140db6c90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6c90_v5 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    double logarithm;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db6c90_v5) == 0x10, "Struct_140db6c90_v5 layout");
}
struct Val;
extern "C" void* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_log(double x);  // 1415a9af8
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6c90(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = (char*)GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double logarithm = crt_log(argument);
    Struct_140db6c90_v5* unk08 = (Struct_140db6c90_v5*)self->Result;
    if (unk08->T >= 5u)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->logarithm = logarithm;
    unk08->T = 3;
}
