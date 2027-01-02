// name: GFxMovieRoot::GetVariableArraySize  // src: SCALEFORM_SDK (slot of a matched vtable 0.526; declared unsigned int GFxMovieRoot::GetVariableArraySize(char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d49780: query a[0x58] object via vfunc 0xE0, look up a node, return its +0x78 dword if type 7 (else 0).
#include "types/GFxSprite.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d49780_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49780_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d49780_unk20) == 0x18, "Struct_140d49780_unk20 layout");
}

namespace {
// Struct_140d49780_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d49780_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d49780_v13) == 0x14, "Struct_140d49780_v13 layout");
}

namespace {
// Struct_140d49780_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d49780_v9 {
    unsigned char _pad_0[0x20];
    Struct_140d49780_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    unsigned int length;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d49780_v9) == 0x80, "Struct_140d49780_v9 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, long long b);  // 140d09c80
extern "C" unsigned char GASEnvironment_GetVariable(char* o, char** pp, char* out, void* pwithStack, void* ppnewTarget, void* powner, unsigned int excludeFlags);  // 140d27e80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d49780(GFxMovieRoot* self, long long ppathToVar) {
    GFxSprite* obj = self->pLevel0Movie;
    if (!obj)
        return 0;
    GASEnvironment* baseEnv = (GASEnvironment*)((char* (*)(char*))obj->vtbl->vf1C)((char*)obj);
    Struct_140d49780_v13* varname = (Struct_140d49780_v13*)GASStringManager_CreateStringNode_09c80((char *)baseEnv->StringContext_pContext->StringManager, ppathToVar);
    unsigned int unk78 = 0;
    ++varname->refCount;
    char presult[0x20];
    presult[0] = 0;
    if (GASEnvironment_GetVariable((char*)baseEnv, (char**)&varname, presult, nullptr, nullptr, nullptr, 0u)) {
        if (presult[0] == 6) {
            long long foundObject = GASValue_ToObject(presult, (long long*)baseEnv);
            Struct_140d49780_v9* arrayObject = (Struct_140d49780_v9*)foundObject;
            if (arrayObject) {
                if ((*(int (**)(char*))(arrayObject->objectInterface)->unk10)((char*)&arrayObject->objectInterface) == 7)
                    unk78 = arrayObject->length;
            }
        }
    }
    GASValue_dtor(presult);
    GASStringNode* releaseNode = (GASStringNode*)varname;
    if (--releaseNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)releaseNode);
    return unk78;
}
