// name: GFxMovieRoot::CreateString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853; declared void GFxMovieRoot::CreateString(GFxValue *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf4c80: vtable-fetched object + refcounted 0x5-tagged record, call sub_140cf3700, release ref at zero.
#include "types/GFxValue.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140cf4c80_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4c80_r9 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4c80_r9) == 0x500, "Struct_140cf4c80_r9 layout");
}

namespace {
// Struct_140cf4c80_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4c80_v6 {
    unsigned char _pad_0[0xF0];
    void* context;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4c80_v6) == 0xF8, "Struct_140cf4c80_v6 layout");
}

namespace {
// Struct_140cf4c80_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4c80_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf4c80_v7) == 0x18, "Struct_140cf4c80_v7 layout");
}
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
    Struct_140cf4c80_v6* environment = (Struct_140cf4c80_v6*)((void* (*)(void*))obj->vtbl->vf1C)(obj);
    Struct_140cf4c80_r9* r9 = (Struct_140cf4c80_r9*)environment->context;
    void* rcx = r9->stringManager;
    Struct_140cf4c80_v7* stringNode = (Struct_140cf4c80_v7*)GASStringManager_CreateStringNode_09c80(rcx, pstring);
    Ctx c;
    c.b = 5;
    c.p = stringNode;
    stringNode->refCount += 2;
    GFxMovieRoot_ASValue2GFxValue(self, environment, &c, pvalue);
    GASValue_dtor((char*)&c);
    if (--stringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringNode);
}
