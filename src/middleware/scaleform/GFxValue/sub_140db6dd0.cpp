// name: GASMathCtorFunction::Atan2  // src: GUESS (confidence: medium) (ActionScript Math.atan2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes atan2 of two projected components of a1, stores the angle in the state object and sets its tag to 3.
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140db6dd0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db6dd0_v7 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6dd0_v7) == 0x10, "Struct_140db6dd0_v7 layout");
}
struct Val;
extern "C" void* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double atan2_a9aa4(double y, double x);  // 1415a9aa4

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6dd0(GASFnCall* self /* src: GUESS (medium) */) {
    char* firstArgument = (char*)GASFnCall_Arg(self, 0);
    double argumentY = GASValue_ToNumber((Val*)firstArgument, (char*)(GASEnvironment*)self->Env);
    char* secondArgument = (char*)GASFnCall_Arg(self, 1);
    double argumentX = GASValue_ToNumber((Val*)secondArgument, (char*)(GASEnvironment*)self->Env);
    double unk08 = atan2_a9aa4(argumentY, argumentX);
    Struct_140db6dd0_v7* resultValue = (Struct_140db6dd0_v7*)(*(char**)(uint64_t*)&self->Result);
    if (resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->numberValue = unk08;
    resultValue->T = 3;
}
