// name: GFxMovieRoot::IsAvailable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.809; declared bool GFxMovieRoot::IsAvailable(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls vtable slot 0xE0 on a1->[0x58], resolves a refcounted object via sub_140d09c80, calls sub_140d2b240 under a ref, releases it, returns char.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"

// GASGlobalContext in sub_140d4b510: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// GASEnvironment in sub_140d4b510: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" char GASEnvironment_IsAvailable(void* a, void* b, long long);  // 140d2b240

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d4b510(GFxMovieRoot* self, void* ppathToVar) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return 0;
    GASEnvironment* environment = (GASEnvironment*)((void* (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    void** varname = (void**)GASStringManager_CreateStringNode_09c80(environment->StringContext_pContext->StringManager, ppathToVar);
    ((int*)varname)[4]++;
    char isAvailable = GASEnvironment_IsAvailable(environment, &varname, 0);
    void** pathNode = varname;
    char result = isAvailable;
    if (--((int*)pathNode)[4] == 0)
        GASStringNode_ReleaseNode((Obj*)pathNode);
    return result;
}
