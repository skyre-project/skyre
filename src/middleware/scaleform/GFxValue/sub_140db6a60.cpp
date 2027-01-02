// name: GASMathCtorFunction::Acos  // src: GUESS (confidence: medium) (ActionScript Math.acos)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6a60: computes acos of sub_140d0e090 result, stores double at +8 and tag 3 at +0 of a1->[8].
#include "types/GASFnCall.h"
#include "types/GASValue.h"

namespace {
// Struct_140db6a60_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
}
struct Val;
extern "C" void* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double acos_a9ada(double x);  // 1415a9ada
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6a60(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = (char*)GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char *)self->Env);
    double arcCosine = acos_a9ada(argument);
    GASValue* unk08 = self->Result;
    if ((unsigned char)unk08->T >= 5)
        GASValue_DropRefs((unsigned char*)unk08);
    (*(double*)&unk08->payload) = arcCosine;
    unk08->T = 3;
}
