// name: GAS_GlobalIsNaN  // src: SCALEFORM_SDK (similar code, object vote 0.939, 2 matched callees agree; declared void GAS_GlobalIsNaN(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d18c70: sets tag bytes on the object at +8; if field +0x38 < 1 stores flag 1, else stores NaN-check result of Val at +0x30.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d18c70(GASFnCall* fnCall) {
    if (fnCall->NArgs < 1) {
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        *(unsigned char*)&resultValue->payload = 1;
        resultValue->T = 2;
        return;
    }
    char* argSlot = GASFnCall_Arg((char*)fnCall, 0);
    double number = GASValue_ToNumber((Val*)argSlot, (char*)fnCall->Env);
    unsigned long long bits = *(unsigned long long*)&number;
    bool unk08 = ((bits & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL) &&
                 ((bits & 0xFFFFFFFFFFFFFULL) != 0);
    GASValue* resultValueAgain = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValueAgain);
    *(unsigned char*)&resultValueAgain->payload = unk08;
    resultValueAgain->T = 2;
}
