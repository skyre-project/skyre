// name: GAS_GlobalIsFinite  // src: SCALEFORM_SDK (similar code, object vote 0.978, 2 matched callees agree; declared void GAS_GlobalIsFinite(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct Val;
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d18d10(GASFnCall* fnCall) {
    GASValue* resultValue;
    char result;
    if (fnCall->NArgs >= 1) {
        char* argSlot = GASFnCall_Arg((char*)fnCall, 0);
        double number = GASValue_ToNumber((Val*)argSlot, (char*)fnCall->Env);
        unsigned long long b = *(unsigned long long*)&number;
        if (((b & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL || (b & 0xFFFFFFFFFFFFFULL) == 0) && number != -INFINITY && number != INFINITY) {
            resultValue = fnCall->Result;
            result = 0;
            GASValue_DropRefs((unsigned char*)resultValue);
            *(uint8_t*)&resultValue->payload = 1;
            resultValue->T = 2;
            return result;
        }
    }
    resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    *(uint8_t*)&resultValue->payload = 0;
    resultValue->T = 2;
    return 0;
}
