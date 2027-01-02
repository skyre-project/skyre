// name: GFxMovieRoot::CreateString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853; declared void GFxMovieRoot::CreateString(GFxValue *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf4c80: vtable-fetched object + refcounted 0x5-tagged record, call sub_140cf3700, release ref at zero.
#include "types/GFxValue.h"
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

struct Obj;
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a, void* b, void* c, void* d);  // 140cf3700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

namespace {
struct Ctx {
    char b;
    char pad[7];
    void* p;
};
}

extern "C" void sub_140cf4c80(GFxMovieRoot* self, GFxValue* pvalue, void* pstring) {
    GFxSprite* obj = self->pLevel0Movie;
    GASEnvironment* environment = (GASEnvironment*)((void* (*)(void*))obj->vtbl->vf1C)(obj);
    GASGlobalContext* r9 = environment->StringContext_pContext;
    void* rcx = r9->StringManager;
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(rcx, pstring);
    Ctx c;
    c.b = 5;
    c.p = stringNode;
    stringNode->RefCount += 2;
    GFxMovieRoot_ASValue2GFxValue(self, environment, &c, pvalue);
    GASValue_dtor((char*)&c);
    if (--stringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringNode);
}
