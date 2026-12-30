// name: GAS_BooleanValueOf  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.833, 3 matched callees agree; declared void GAS_BooleanValueOf(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db58a0: type-check a value (id 0xA) else tail-call "Boolean" error; else dispatch virtual getter, store tag 2 + bool result.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" char DAT_141a2d498[];

extern "C" void sub_140db58a0(GASFnCall* fnCall) {
    char buffer[40];
    if (!GASFnCall_CheckThisPtr(fnCall, 0xA))
        return GASFnCall_ThisPtrError((char*)fnCall, str_Boolean, 0, 0);
    char* thisInterface = (char*)fnCall->ThisPtr;
    char* thisObject = thisInterface ? thisInterface - 0x20 : 0;
    char* primitiveValue = (*(char* (**)(char*, char*))(*(char**)thisObject + 0x20))(thisObject, buffer);
    bool unk08 = GASValue_ToBool(primitiveValue, (long long)fnCall->Env);
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 2;
    *(char*)&resultValue->payload = unk08;
    GASValue_dtor(buffer);
}
