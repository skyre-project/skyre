// name: GFxMovieRoot::IsAvailable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.809; declared bool GFxMovieRoot::IsAvailable(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls vtable slot 0xE0 on a1->[0x58], resolves a refcounted object via sub_140d09c80, calls sub_140d2b240 under a ref, releases it, returns char.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d4b510_unkF0: the part of an object this function uses; src: SHAPE (a view, used as GASGlobalContext by the code it comes from or goes to, field names from there)
struct Struct_140d4b510_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* StringManager;  // 4F8
};
static_assert(sizeof(Struct_140d4b510_unkF0) == 0x500, "Struct_140d4b510_unkF0 layout");
}

namespace {
// Struct_140d4b510_v5: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASEnvironment, field names from there)
struct Struct_140d4b510_v5 {
    unsigned char _pad_0[0xF0];
    Struct_140d4b510_unkF0* StringContext_pContext;  // F0
};
static_assert(sizeof(Struct_140d4b510_v5) == 0xF8, "Struct_140d4b510_v5 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" char GASEnvironment_IsAvailable(void* a, void* b, long long);  // 140d2b240

extern "C" char sub_140d4b510(GFxMovieRoot* self, void* ppathToVar) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return 0;
    Struct_140d4b510_v5* environment = (Struct_140d4b510_v5*)((void* (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    void** varname = (void**)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->StringManager, ppathToVar);
    ((int*)varname)[4]++;
    char isAvailable = GASEnvironment_IsAvailable(environment, &varname, 0);
    void** v7 = varname;
    char result = isAvailable;
    if (((int*)v7)[4]-- == 1)
        GASStringNode_ReleaseNode((Obj*)v7);
    return result;
}
