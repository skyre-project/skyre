// name: GASKeyCtorFunction::KeyGetCode  // src: GUESS (confidence: medium) (ActionScript Key.getCode: the code of the controller's last key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbdf30: reads a 12-byte record indexed by a callee result, stores its dword into a1->8 target, marks it type 4.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void* GASFnCall_Arg(void* self, int flag);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140dbdf30(GASFnCall* fnCall) {
    unsigned long long rsi = (unsigned long long)fnCall->ThisPtr;
    unsigned int keyboardIndex = 0;
    GASEnvironment* environment = fnCall->Env;
    if (*(unsigned char*)&((GASGlobalContext*)(Struct_140d67b60*)environment->StringContext_pContext)->GFxExtensions == 1 && fnCall->NArgs >= 1) {
        char* argumentSlot = (char*)GASFnCall_Arg(fnCall, 0);
        keyboardIndex = ((unsigned long long (*)(char*, char*))GASValue_ToUInt32)(argumentSlot, (char*)environment);
    }
    GASValue* resultValue = fnCall->Result;
    unsigned long long keyboardOffset = (unsigned long long)(keyboardIndex + 10u) * 12ull;
    unsigned long long a = rsi - 0x20 + keyboardOffset;
    if (!rsi)
        a = keyboardOffset;
    int unk08 = *(int*)a;
    if (resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(int*)&resultValue->payload = unk08;
    resultValue->T = 4;
    return a;
}
