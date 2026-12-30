// name: GASObjectProto::IsPrototypeOf  // src: SCALEFORM_SDK (similar code, object vote 0.840, 2 matched callees agree; declared static void GASObjectProto::IsPrototypeOf(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f6e0: conditional vfunc dispatch; stores result flag and state=2 into a1->[8]/[0]
#include "types/GASFnCall.h"
#include "types/Struct_140d0f6e0.h"
#include "types/Struct_140d0c7f0.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" char* GASFnCall_Arg(GASFnCall* self, int flag);

extern "C" char sub_140d0f6e0(GASFnCall* object /* src: GUESS (low) */) {
    char result;
    char* unk10 = 0;
    char* testedObject = nullptr;
    if ((*(int*)(uint32_t*)&object->NArgs) >= 1 && (unsigned)((*(int (**)(char*))(*(char**)((void*)object->ThisPtr) + 0x10))((char*)(void*)object->ThisPtr) - 2) > 3) {
        unk10 = (char*)(void*)object->ThisPtr;
        testedObject = (char*)(GASValue_ToObjectInterface(GASFnCall_Arg(object, 0), (long long)(Struct_140d192f0*)object->Env));
    }
    if (testedObject != 0) {
        char* thisObject = unk10 - 0x20;
        if (!unk10)
            thisObject = 0;
        char isInstance = (*(char (**)(char*, long long, char*, int))(*(char**)testedObject + 0x90))(testedObject, (long long)(Struct_140d192f0*)object->Env, thisObject, 0);
        Struct_140d0f6e0* resultValue = (Struct_140d0f6e0*)(*(unsigned char**)(uint64_t*)&object->Result);
        char unk08 = isInstance;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->boolValue = unk08;
        resultValue->valueType = 2;
    } else {
        Struct_140d0f6e0* emptyResult = (Struct_140d0f6e0*)(*(unsigned char**)(uint64_t*)&object->Result);
        GASValue_DropRefs((unsigned char*)emptyResult);
        emptyResult->boolValue = 0;
        emptyResult->valueType = 2;
    }
    return result;
}
