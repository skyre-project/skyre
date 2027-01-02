// name: GASMathCtorFunction::Asin  // src: GUESS (confidence: medium) (ActionScript Math.asin; its address lies between acos and atan)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>
#include "types/GASFnCall.h"
#include "types/GASValue.h"
// Computes asin(sub_140d0e090(sub_140d0c7f0(a1,0), a1->+0x30)) and stores it as a double with tag 3 into a1->+8.
#include <windows.h>

namespace {
// Struct_140db6ab0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
}

struct Val;

extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double asin_a9ae0(double x);  // 1415a9ae0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6ab0(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char *)self->Env);
    double arcSine = asin_a9ae0(argument);
    GASValue* unk08 = self->Result;
    if ((unsigned char)unk08->T >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    (*(double*)&unk08->payload) = arcSine;
    unk08->T = 3;
}
