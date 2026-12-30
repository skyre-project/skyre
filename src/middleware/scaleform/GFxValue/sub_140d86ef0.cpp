// name: GASLoadVarsProto::ToString  // src: GUESS (confidence: medium) (ActionScript toString: the variables as name=value pairs joined by &)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d86ef0_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d86ef0_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

// sub_140d86ef0: LoadVars-style init; registers a cached object under a tagged handle and releases the temp ref.
struct Obj;
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" void GString_ctor_fc9d0(unsigned long long* p);  // 140cfc9d0
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" unsigned long long GString_Remove(long long* strRef, unsigned long long offset, unsigned long long count);  // 140cff160
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char DAT_141a2edd0[];
extern "C" char DAT_141a23598[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d86ef0(GASFnCall* fnCall) {
    GASFnCall* self = fnCall;
    unsigned long long textBuffer;
    void* visitorStorage[5];
    GASStringNode* stringNode;
    GASValue* resultValue;
    long long result;
    char* thisObject;

    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1B))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, "LoadVars");

    thisObject = (char*)self->ThisPtr;
    GString_ctor_fc9d0(&textBuffer);
    visitorStorage[0] = DAT_141a2edd0;
    visitorStorage[1] = self->Env;
    visitorStorage[2] = &textBuffer;
    if (!thisObject)
        thisObject = (char*)0x20;
    (*(void (**)(void*, void*, void*, long long, long long))(*(char**)thisObject + 0x40))(
        thisObject, (char*)visitorStorage[1] + 0xF0, visitorStorage, 0, 0);

    {
        unsigned long long length = GString_GetLength(&textBuffer);
        GString_Remove((long long*)&textBuffer, length - 1, 1ull);
    }

    stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(
        *(long long*)&self->Env->StringContext_pContext->StringManager,
        (char*)(textBuffer & 0xFFFFFFFFFFFFFFFCull) + 0xC,
        *(unsigned long long*)(textBuffer & 0xFFFFFFFFFFFFFFFCull) & 0x7FFFFFFFFFFFFFFFull);
    ++stringNode->RefCount;

    resultValue = self->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    resultValue->payload = stringNode;

    {
        int unk10 = stringNode->RefCount;
        stringNode->RefCount = unk10;
        if (!unk10)
            GASStringNode_ReleaseNode((Obj*)stringNode);
    }

    visitorStorage[0] = GASObjectInterface_MemberVisitor_vftable;
    result = (unsigned int)_InterlockedExchangeAdd(
        (volatile long*)&((Struct_140d86ef0_xFFFFFFFFFFFFFFFCull*)(textBuffer & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1);
    if ((int)result == 1) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, (void*)(textBuffer & 0xFFFFFFFFFFFFFFFCull));
    }
    return result;
}
