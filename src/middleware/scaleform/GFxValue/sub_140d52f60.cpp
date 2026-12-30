// name: GFxMovieRoot::SetVariableArraySize  // src: SCALEFORM_SDK (slot of a matched vtable 0.578, 2 matched callees agree; declared bool GFxMovieRoot::SetVariableArraySize(char const *,unsigned int,GFxMovie::SetVarType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d52f60: fetch-or-create a 0x98-byte node via the vtable factory, run the lookup/update chain, release refs, return success flag.
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GVClass_141a2c670.h"

namespace {
// Struct_140d52f60_unkF0: the part of an object this function uses; src: SHAPE (a view, used as GASGlobalContext by the code it comes from or goes to, field names from there)
struct Struct_140d52f60_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* StringManager;  // 4F8
};
static_assert(sizeof(Struct_140d52f60_unkF0) == 0x500, "Struct_140d52f60_unkF0 layout");
}

namespace {
// Struct_140d52f60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52f60_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d52f60_unk20) == 0x18, "Struct_140d52f60_unk20 layout");
}

namespace {
// Struct_140d52f60_v10: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASEnvironment, field names from there)
struct Struct_140d52f60_v10 {
    unsigned char _pad_0[0xF0];
    Struct_140d52f60_unkF0* StringContext_pContext;  // F0
};
static_assert(sizeof(Struct_140d52f60_v10) == 0xF8, "Struct_140d52f60_v10 layout");
}

namespace {
// Struct_140d52f60_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52f60_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52f60_v22) == 0x14, "Struct_140d52f60_v22 layout");
}

namespace {
// Struct_140d52f60_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d52f60_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d52f60_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    unsigned int elementCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d52f60_v12) == 0x80, "Struct_140d52f60_v12 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* mem, char* x);  // 140d6aaf0
extern "C" char GASEnvironment_GetVariable(char* self, char** a, char* b, void* c, void* d, void* e, int f);  // 140d27e80
extern "C" char GASEnvironment_SetVariable(char* self, char** a, char* b, void* c, char d);  // 140d2e740
extern "C" void GFxMovieRoot_AddStickyVariable(GFxMovieRoot* self, char** a, char* b, int mode);  // 140d42a40
extern "C" void GASArrayObject_Resize(char* node, unsigned v);  // 140d6d6a0
extern "C" char* GASStringManager_CreateStringNode_09c80(char* node, void* str);  // 140d09c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d52f60(GFxMovieRoot* self, void* ppathToVar, unsigned count, int setType) {
    char buffer[32];
    char presult[32];
    Struct_140d52f60_v22* varname;
    Struct_140d52f60_v12* arrayObject;
    char result;
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return 0;
    Struct_140d52f60_v10* environment = (Struct_140d52f60_v10*)((char* (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    varname = (Struct_140d52f60_v22*)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->StringManager, ppathToVar);
    ++varname->refCount;
    presult[0] = 0;
    if (GASEnvironment_GetVariable((char*)environment, (char**)&varname, presult, 0, 0, 0, 0) && presult[0] == 6 && (arrayObject = (Struct_140d52f60_v12*)GASValue_ToObject(presult, (long long*)environment)) != 0 && (*(unsigned (**)(char*))(arrayObject->objectInterface)->unk10)((char*)&arrayObject->objectInterface) == 7) {
        arrayObject->refCount = (arrayObject->refCount + 1) & 0x8FFFFFFF;
        if (count != arrayObject->elementCount)
            GASArrayObject_Resize((char*)arrayObject, count);
        result = 1;
    } else {
        char* arrayMem = (char*)self->pHeap->vtbl->Alloc_A(self->pHeap, 0x98, 0);
        if (arrayMem) {
            char* ownerEnv = ((char* (*)(GFxSprite*))self->pLevel0Movie->vtbl->vf1C)(self->pLevel0Movie);
            arrayObject = (Struct_140d52f60_v12*)GASArrayObject_ctor_6aaf0(arrayMem, ownerEnv);
        } else {
            arrayObject = 0;
        }
        GASArrayObject_Resize((char*)arrayObject, count);
        buffer[0] = 0;
        GASValue_SetAsObject(buffer, (char*)arrayObject);
        char* targetEnv = ((char* (*)(GFxSprite*))self->pLevel0Movie->vtbl->vf1C)(self->pLevel0Movie);
        result = GASEnvironment_SetVariable(targetEnv, (char**)&varname, buffer, 0, setType == 0);
        if ((!result && setType) || setType == 2)
            GFxMovieRoot_AddStickyVariable(self, (char**)&varname, buffer, setType);
        GASValue_dtor(buffer);
    }
    GASValue_dtor(presult);
    if (arrayObject) {
        int unk10 = arrayObject->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            arrayObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
        }
    }
    if (--varname->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)varname);
    return result;
}
