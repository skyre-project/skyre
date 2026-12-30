// name: GASMathCtorFunction::Abs  // src: SCALEFORM_SDK (similar code, object vote 0.886, 1 matched callees agree; declared void GASMathCtorFunction::Abs(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6a10: evaluate expr at a1 via helpers, store fabs(result) as double into *(a1+8) and tag byte 3.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <math.h>

struct Val;

extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6a10(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    GASValue* resultValue = self->Result;
    double absolute = fabs(argument);
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs(resultValue);
    *(double*)&resultValue->payload = absolute;
    resultValue->T = 3;
}
