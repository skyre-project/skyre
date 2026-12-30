// name: GAS_NumberToString  // src: SCALEFORM_SDK (matching code by its callees, constants and strings (score 0.500))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db41d0: reads a Number-typed value from a1 and stores a new node pointer into the slot at a1+8.
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db41d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db41d0_v4 {
    unsigned char _pad_0[0x48];
    unsigned char numberValue[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stringValue[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db41d0_v4) == 0x58, "Struct_140db41d0_v4 layout");
}
#pragma strict_gs_check(on)
struct Obj;
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char* GASFnCall_Arg(char* self, int id);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASNumberUtil_ToString(double number, char* dst, unsigned long long sizeInBytes, int numberBase);  // 140d0b270
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, unsigned long long b);  // 140d09c80
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db41d0(GASFnCall* fnCall) {
    char destStr[64];
    if (!GASFnCall_CheckThisPtr(fnCall, 9)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Number", 0, 0);
        return 0;
    }
    int radixPrecision = 0xA;
    Struct_140db41d0_v4* thisObject = (Struct_140db41d0_v4*)fnCall->ThisPtr;
    if (fnCall->NArgs > 0) {
        char* argumentValue = GASFnCall_Arg((char*)fnCall, 0);
        radixPrecision = GASValue_ToNumber((Val*)argumentValue, (char*)fnCall->Env);
    }
    char* unk48 = (char*)&thisObject->numberValue;
    if (!thisObject)
        unk48 = (char*)0x68;
    char* unk50 = (char*)&thisObject->stringValue;
    char* str = GASNumberUtil_ToString(*(double*)unk48, destStr, 0x40u, radixPrecision);
    if (!thisObject)
        unk50 = (char*)0x70;
    BSFixedString_Set((unsigned long long*)unk50, str);
    GASEnvironment* p = fnCall->Env;
    GASGlobalContext* q = p->StringContext_pContext;
    char* r = (char*)(void*)q->StringManager;
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(r, (*(unsigned long long*)unk50 & 0xFFFFFFFFFFFFFFFCull) + 0xC);
    ++stringNode->RefCount;
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    resultValue->payload = stringNode;
    unsigned int res = stringNode->RefCount;
    stringNode->RefCount = res;
    if (!res)
        GASStringNode_ReleaseNode((Obj*)stringNode);
    return res;
}
