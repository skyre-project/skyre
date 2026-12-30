// name: GAS_NumberValueOf  // src: SCALEFORM_SDK (matching code by its callees, constants and strings (score 0.833))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"
struct Val;
extern "C" char DAT_141a2d490[];
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090

extern "C" void sub_140db4310(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 9))
        return GASFnCall_ThisPtrError((char*)fnCall, str_Number, 0, 0);
    char buffer[32];
    char* thisObject = fnCall->ThisPtr ? (char*)fnCall->ThisPtr - 0x20 : 0;
    char* primitiveValue = (*(char* (**)(char*, char*))(*(char**)thisObject + 0x20))(thisObject, buffer);
    double number = GASValue_ToNumber((Val*)primitiveValue, (char*)fnCall->Env);
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = number;
    resultValue->T = 3;
    GASValue_dtor(buffer);
}
