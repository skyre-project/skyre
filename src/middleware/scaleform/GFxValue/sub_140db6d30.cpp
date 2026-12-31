// name: GASMathCtorFunction::Sqrt  // src: GUESS (confidence: medium) (ActionScript Math.sqrt)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6d30: compute sqrt of sub_140d0e090 result and store {double,tag=3} into the object at +8.
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140db6d30_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6d30_v5 {
    char T;  // 00
    unsigned char _pad_1[0x7];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6d30_v5) == 0x10, "Struct_140db6d30_v5 layout");
}
struct Val;
extern "C" char* GASFnCall_Arg(GASFnCall* self, int flag);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_sqrt(double x);  // 1415a9a9e

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6d30(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)(GASEnvironment*)self->Env);
    double unk08 = crt_sqrt(argument);
    Struct_140db6d30_v5* resultValue = (Struct_140db6d30_v5*)(*(char**)(uint64_t*)&self->Result);
    if ((unsigned char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->numberValue = unk08;
    resultValue->T = 3;
}
