// name: GASMathCtorFunction::Max  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.788))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6d80: tan() of a sub_140d0e090 result stored into *(self->+8)+8, tag byte 3
#include "types/GASFnCall.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <math.h>

namespace {
// Struct_140db6d80_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
}

struct Val;

extern "C" char* GASFnCall_Arg(GASFnCall* self, int flag);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6d80(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)(GASEnvironment*)self->Env);
    double unk08 = tan(argument);
    GASValue* resultValue = (GASValue*)(*(unsigned char**)(uint64_t*)&self->Result);
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultValue);
    (*(double*)&resultValue->payload) = unk08;
    resultValue->T = 3;
}
