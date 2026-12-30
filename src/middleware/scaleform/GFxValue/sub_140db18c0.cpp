// name: GASStringProto::StringCharAt  // src: GUESS (confidence: medium) (ActionScript charAt: the character at an index as a text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db18c0: indexed child lookup with refcounted slot store into a1[1]
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140db18c0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db18c0_p3 {
    unsigned char _pad_0[0x48];
    unsigned char stringNode[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db18c0_p3) == 0x50, "Struct_140db18c0_p3 layout");
}

namespace {
// Struct_140db18c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db18c0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db18c0_v16) == 0x14, "Struct_140db18c0_v16 layout");
}

namespace {
// Struct_140db18c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db18c0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db18c0_v9) == 0x14, "Struct_140db18c0_v9 layout");
}

namespace {
// Struct_140db18c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db18c0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db18c0_v15) == 0x14, "Struct_140db18c0_v15 layout");
}
struct Obj;
struct Val;
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void* self, int id);  // 140d0c7f0
extern "C" unsigned int GASString_GetCharAt(void* arr, int idx);  // 140d0a410
extern "C" long long* GASString_AppendChar(void* a, void* b, unsigned int idx);  // 140d09a50
extern "C" char DAT_14183dd78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140db18c0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 8))
        return (unsigned long long*)((void* (*)(char*, char*, int, int))GASFnCall_ThisPtrError)((char*)fnCall, str_String, 0, 0);
    Struct_140db18c0_p3* stringThis = (Struct_140db18c0_p3*)fnCall->ThisPtr;
    char* unk48 = (char*)&stringThis->stringNode;
    if (!stringThis)
        unk48 = (char*)0x68;
    GASEnvironment* environment = fnCall->Env;
    Struct_140db18c0_v15* result = (Struct_140db18c0_v15*)*(long long**)(int64_t*)&environment->StringContext_pContext->Builtins;
    ++result->refCount;
    char* indexArg = GASFnCall_Arg(fnCall, 0);
    int innerIndex = GASValue_ToNumber((Val*)indexArg, (char*)fnCall->Env);
    if (innerIndex >= 0 && innerIndex < (int)GASString_GetLength((long long*)unk48)) {
        unsigned int charAt = GASString_GetCharAt(unk48, innerIndex);
        Struct_140db18c0_v16* joinHandle;
        long long* joinedText = GASString_AppendChar(&result, &joinHandle, charAt);
        Struct_140db18c0_v9* newNode = (Struct_140db18c0_v9*)*joinedText;
        ++newNode->refCount;
        long long* oldNode = (long long*)result;
        if (--result->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)oldNode);
        long long* resultNode = (long long*)joinHandle;
        result = (Struct_140db18c0_v15*)newNode;
        if (--joinHandle->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)resultNode);
    }
    GASValue* rbx = fnCall->Result;
    if (rbx->T >= 5)
        GASValue_DropRefs(rbx);
    rbx->T = 5;
    rbx->payload = result;
    ++result->refCount;
    if (--result->refCount == 0)
        return (unsigned long long*)((void* (*)(void*))GASStringNode_ReleaseNode)(result);
    return (unsigned long long*)result;
}
