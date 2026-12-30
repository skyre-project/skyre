// name: GASMathCtorFunction::Floor  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.672))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <math.h>
// sub_140db6ce0: v = sin(sub_140d0e090(sub_140d0c7f0(a1,0), a1->+0x30)); obj=a1->+8; if(obj->tag>=5) sub_140d0cd70(obj); obj->dbl=v; obj->tag=3;
struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" double crt_sin(double x);  // 1415a9a4a
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db6ce0(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg((char*)self, 0);
    double angle = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double sine = crt_sin(angle);
    GASValue* resultValue = self->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = sine;
    resultValue->T = 3;
}
