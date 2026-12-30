// name: GASBooleanCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.678, 4 matched callees agree; declared void GASBooleanCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db63a0: vtable-gated string update on a1 (fast path) or flag-byte update (fallback).
#include "types/GASValue.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"

extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" void* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140db63a0(GASFnCall* fnCall) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisPtr && ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 10 &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* booleanInterface = (char*)fnCall->ThisPtr;
        int cleanupFlags = 0;
        char* booleanObject = booleanInterface - 0x20;
        if (!booleanInterface)
            booleanObject = 0;
        char buffer[32];
        char emptyValue[32];
        char argumentCopy[40];
        char* value;
        int ownsCopy;
        if (fnCall->NArgs <= 0) {
            emptyValue[0] = 0;
            value = emptyValue;
            ownsCopy = 0;
            cleanupFlags = 2;
        } else {
            void* firstArgument = GASFnCall_Arg((char*)fnCall, 0);
            value = (char*)GASValue_ctor_0b700(argumentCopy, (char*)firstArgument);
            ownsCopy = 1;
        }
        GASValue_ctor_0b700(buffer, value);
        if (cleanupFlags)
            GASValue_dtor(emptyValue);
        if (ownsCopy)
            GASValue_dtor(argumentCopy);
        (*(void (**)(char*, long long, char*))(*(char**)booleanObject + 0x18))(booleanObject, (long long)fnCall->Env, buffer);
        GASValue_assign((unsigned char*)fnCall->Result, (unsigned char*)buffer);
        return ((char (*)(char*))GASValue_dtor)(buffer);
    } else {
        GASValue* resultValue;
        char result;
        if (fnCall->NArgs) {
            void* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            char unk08 = GASValue_ToBool((char*)argumentSlot, (long long)fnCall->Env);
            resultValue = fnCall->Result;
            result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
            *(char*)&resultValue->payload = unk08;
        } else {
            resultValue = fnCall->Result;
            result = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
            *(char*)&resultValue->payload = 0;
        }
        resultValue->T = 2;
        return result;
    }
}
