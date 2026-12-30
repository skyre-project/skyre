// name: GASMathCtorFunction::Max_140db6e40  // src: GUESS (confidence: medium) (ActionScript Math.max)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6e40: max of two env-evaluated values, stored into tagged object at a1->+8 with tag 3
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct Val;
extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6e40(GASFnCall* self /* src: GUESS (medium) */) {
    char* firstArgument = (char*)GASFnCall_Arg(self, 0);
    double firstNumber = GASValue_ToNumber((Val*)firstArgument, (char*)self->Env);
    char* secondArgument = (char*)GASFnCall_Arg(self, 1);
    double secondNumber = GASValue_ToNumber((Val*)secondArgument, (char*)self->Env);
    GASValue* resultValue = self->Result;
    double larger = firstNumber > secondNumber ? firstNumber : secondNumber;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = larger;
    resultValue->T = 3;
}
