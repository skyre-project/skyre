// name: GASStringProto::StringSlice  // src: GUESS (confidence: medium) (ActionScript slice: the part between two positions, which may count from the end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Typed-value range lookup: validates arg, resolves up to two operands, returns cached/derived value.
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/Struct_140db2240.h"
#include "global_names.h"

namespace {
// Struct_140db2240_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2240_result {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2240_result) == 0x14, "Struct_140db2240_result layout");
}

namespace {
// Struct_140db2240_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2240_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2240_v18) == 0x14, "Struct_140db2240_v18 layout");
}
struct Obj;
struct Val;
extern "C" char DAT_14183dd78[];
extern "C" void* GASFnCall_Arg(char* self, int id);  // 140d0c7f0
extern "C" char** GASStringProto_StringSubstring_b40d0(Obj** out, char* base, int a, unsigned b);  // 140db40d0
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db2240(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 8))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, str_String);
    char* thisPtr = (char*)fnCall->ThisPtr;
    int sum = 0;
    unsigned endIndex = 0xFFFFFFFFu;
    if (fnCall->NArgs >= 1) {
        char* startArg = (char*)GASFnCall_Arg((char*)fnCall, 0);
        sum = GASValue_ToNumber((Val*)startArg, (char*)fnCall->Env);
        if (sum < 0) {
            long long startLength = (long long)thisPtr + 0x48;
            if (!thisPtr) startLength = 0x68;
            sum += (int)GASString_GetLength((long long*)startLength);
        }
    }
    if (fnCall->NArgs >= 2) {
        char* endArg = (char*)GASFnCall_Arg((char*)fnCall, 1);
        int endOffset = GASValue_ToNumber((Val*)endArg, (char*)fnCall->Env);
        if (endOffset < 0) {
            long long lengthAdjust = (long long)thisPtr + 0x48;
            if (!thisPtr) lengthAdjust = 0x68;
            endOffset += (int)GASString_GetLength((long long*)lengthAdjust);
        }
        if (endOffset < sum) {
            GASEnvironment* environment = fnCall->Env;
            GASValue* emptyResult = fnCall->Result;
            GASGlobalContext* unkF0 = environment->StringContext_pContext;
            if (emptyResult->T >= 5) GASValue_DropRefs(emptyResult);
            emptyResult->T = 5;
            Struct_140db2240_result* result = (Struct_140db2240_result*)*(int64_t*)&unkF0->Builtins;
            emptyResult->payload = result;
            ++result->refCount;
            return (long long)result;
        }
        endIndex = endOffset - sum;
    }
    long long stringAddress = (long long)thisPtr + 0x48;
    if (!thisPtr) stringAddress = 0x68;
    Obj* substringHolder;
    Struct_140db2240* substring = (Struct_140db2240*)GASStringProto_StringSubstring_b40d0(&substringHolder, (char*)stringAddress, sum, endIndex);
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5) GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    Struct_140db2240_result* result = (Struct_140db2240_result*)substring->stringNode;
    resultValue->payload = substring->stringNode;
    ++result->refCount;
    Struct_140db2240_v18* v18 = (Struct_140db2240_v18*)substringHolder;
    if ((v18->refCount)-- == 1)
        return ((long long (*)(Obj*))GASStringNode_ReleaseNode)((Obj*)v18);
    return (long long)result;
}
