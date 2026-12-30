// name: GASMathCtorFunction::Ceil  // src: GUESS (confidence: medium) (ActionScript Math.ceil)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6b50: evaluate a value via sub_140d0c7f0/sub_140d0e090, ceil it, store double + tag 3 into *(a1+8).
#include "types/GASValue.h"
#include "types/GASFnCall.h"
struct Val;
extern "C" char* GASFnCall_Arg(void* self, int zero);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_ceil(double x);  // 1415a9aec
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6b50(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double roundedUp = crt_ceil(argument);
    GASValue* resultValue = self->Result;
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = roundedUp;
    resultValue->T = 3;
}
