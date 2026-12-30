// name: GASMathCtorFunction::Pow  // src: GUESS (confidence: medium) (ActionScript Math.pow)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <math.h>
// sub_140db6f20: v = pow(eval(a1.get(0), a1->env), eval(a1.get(1), a1->env)); store double into a1->node, tag 3.
struct Val;
extern "C" char* GASFnCall_Arg(void* self, int which);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double crt_pow(double x, double y);  // 1415a9afe

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db6f20(GASFnCall* self /* src: GUESS (medium) */) {
    char* baseArgument = GASFnCall_Arg(self, 0);
    double baseNumber = GASValue_ToNumber((Val*)baseArgument, (char*)self->Env);
    char* exponentArg = GASFnCall_Arg(self, 1);
    double exponent = GASValue_ToNumber((Val*)exponentArg, (char*)self->Env);
    double power = crt_pow(baseNumber, exponent);
    GASValue* resultValue = self->Result;
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = power;
    resultValue->T = 3;
}
