// name: GASMathCtorFunction::Floor_140db6c40  // src: GUESS (confidence: medium) (ActionScript Math.floor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Evaluates a value via sub_140d0e090, floors it, and stores it as a tagged double (tag 3) at *(a1+8).
#include "types/GASValue.h"
#include "types/GASFnCall.h"
struct Val;
extern "C" char* GASFnCall_Arg(char* self, unsigned int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double crt_floor(double x);  // 1415a9a6e

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6c40(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double roundedDown = crt_floor(argument);
    GASValue* resultValue = self->Result;
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = roundedDown;
    resultValue->T = 3;
}
