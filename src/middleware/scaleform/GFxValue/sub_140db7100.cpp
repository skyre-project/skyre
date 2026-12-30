// name: GASMathCtorFunction::Sqrt  // src: SCALEFORM_SDK (similar code, object vote 0.886, 1 matched callees agree; declared void GASMathCtorFunction::Sqrt(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db7100: v = round-half-up(sub_140d0e090(sub_140d0c7f0(a1,0), a1->0x30)); set a1->8 tag=3 and double payload.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
struct Val;
extern "C" void* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double crt_floor(double x);  // 1415a9a6e

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140db7100(GASFnCall* self /* src: GUESS (medium) */) {
    char* argumentSlot = (char*)GASFnCall_Arg(self, 0);
    double argument = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
    double rounded = crt_floor(argument + 0.5);
    GASValue* resultValue = self->Result;
    if (resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = rounded;
    resultValue->T = 3;
}
