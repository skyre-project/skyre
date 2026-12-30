// name: GASMathCtorFunction::Cos  // src: GUESS (confidence: medium) (ActionScript Math.cos)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db6ba0: v = cos(sub_140d0e090(sub_140d0c7f0(a1,0), a1->+0x30)); node=a1->+8; if(node->tag>=5) sub_140d0cd70(node); node->dbl=v; node->tag=3;
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <math.h>

struct Val;

extern "C" char* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db6ba0(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double cosine = cos(argument);
    GASValue* resultValue = self->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = cosine;
    resultValue->T = 3;
}
