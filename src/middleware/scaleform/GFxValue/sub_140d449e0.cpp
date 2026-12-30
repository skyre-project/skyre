// name: GFxMovieRoot::AttachDisplayCallback  // src: SCALEFORM_SDK (slot of a matched vtable 0.726, 1 matched callees agree; declared bool GFxMovieRoot::AttachDisplayCallback(char const *,void (__cdecl*)(void *),void *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d449e0: resolve object via a1->[0x58] vcall chain, call sub_140d27e80, dispatch vfunc +0x220 on success; returns bool.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d449e0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d449e0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d449e0_v18) == 0x14, "Struct_140d449e0_v18 layout");
}

namespace {
// Struct_140d449e0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d449e0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d449e0_v12) == 0x14, "Struct_140d449e0_v12 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" char GASEnvironment_GetVariable(GASEnvironment* o, void* pp, void* out, void* pwithStack, void* ppnewTarget, void* powner, unsigned excludeFlags);  // 140d27e80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d449e0(GFxMovieRoot* self, void* pathToObject, void* callback, void* userPtr) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return 0;
    GASEnvironment* baseEnv = (GASEnvironment*)((void* (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    void* presult[4];
    *(char*)presult = 0;
    Struct_140d449e0_v18* varname = (Struct_140d449e0_v18*)GASStringManager_CreateStringNode_09c80((void*)((GASGlobalContext*)((void*)baseEnv->StringContext_pContext))->StringManager, pathToObject);
    ++varname->refCount;
    char variable = GASEnvironment_GetVariable(baseEnv, &varname, presult, nullptr, nullptr, nullptr, 0);
    Struct_140d449e0_v12* releaseVar = (Struct_140d449e0_v12*)varname;
    if (--releaseVar->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)releaseVar);
    char result = 0;
    if (variable) {
        GFxASCharacter* asCharacter = GASValue_ToASCharacter((char*)presult, baseEnv);
        if (asCharacter) {
            ((void (*)(GFxASCharacter*, void*, void*))(*(const GFxASCharacter_vtbl**)asCharacter)->vf44)(asCharacter, callback, userPtr);
            result = 1;
        }
    }
    GASValue_dtor((char*)presult);
    return result;
}
