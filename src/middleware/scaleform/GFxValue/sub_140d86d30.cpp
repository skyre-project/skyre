// name: GASLoadVarsProto::Load  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.710, 4 matched callees agree; declared void GASLoadVarsProto::Load(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d86d30: LoadVars state setter; fills record flags at [a1+8] and releases a refcounted buffer.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140d86d30_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86d30_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d86d30_v11) == 0x14, "Struct_140d86d30_v11 layout");
}

namespace {
// Struct_140d86d30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86d30_v6 {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_140d86d30_v6) == 0x70, "Struct_140d86d30_v6 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxMovieRoot_AddVarLoadQueueEntry_43350(void* a, char* b, char* c, int d);  // 140d43350
extern "C" char DAT_141a2d580[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d86d30(GASFnCall* fnCall) {
    if (fnCall->NArgs == 0) {
        GASValue* resultValue = fnCall->Result;
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->T = 2;
        *(uint8_t*)&resultValue->payload = 0;
        return;
    }
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1b)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_LoadVars, 0, 0);
        return;
    }
    long long thisPtr = (long long)fnCall->ThisPtr;
    long long environment = (long long)fnCall->Env;
    Struct_140d86d30_v6* loadVarsBase = (Struct_140d86d30_v6*)(thisPtr - 0x20);
    if (!thisPtr)
        loadVarsBase = 0;
    long long resultValueAgain = GASFnCall_Arg((char*)fnCall, 0);
    long long urlText;
    GASValue_ToStringImpl((char*)resultValueAgain, &urlText, environment, -1, 0);
    loadVarsBase->unk68 = 0;
    char* varName = *(char**)urlText;
    void* movieRoot = GASEnvironment_GetMovieRoot((char*)fnCall->Env);
    GFxMovieRoot_AddVarLoadQueueEntry_43350(movieRoot, (char*)loadVarsBase, varName, 0);
    GASValue* resultSlot = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultSlot);
    resultSlot->T = 2;
    *(uint8_t*)&resultSlot->payload = 1;
    Struct_140d86d30_v11* urlNode = (Struct_140d86d30_v11*)urlText;
    if (--urlNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)urlNode);
}
