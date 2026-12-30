// name: GASMathCtorFunction::Min  // src: GUESS (confidence: medium) (ActionScript Math.min)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6eb0: evaluates two env lookups, takes min, stores double + tag 3 into *(a1+8).
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6eb0(GASFnCall* self /* src: GUESS (medium) */) {
    char* firstArgument = GASFnCall_Arg((char*)self, 0);
    double firstNumber = GASValue_ToNumber((Val*)firstArgument, (char*)self->Env);
    char* secondArgument = GASFnCall_Arg((char*)self, 1);
    double secondNumber = GASValue_ToNumber((Val*)secondArgument, (char*)self->Env);
    GASValue* resultValue = self->Result;
    double smaller = (firstNumber < secondNumber) ? firstNumber : secondNumber;
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = smaller;
    resultValue->T = 3;
}
