// name: GASBitmapData::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.803; declared void GASBitmapData::commonInit(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASBitmapData.h"
#include "types/Struct_140da29b0.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140dad190_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dad190_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dad190_v15) == 0x14, "Struct_140dad190_v15 layout");
}

namespace {
// Struct_140dad190_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dad190_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dad190_v11) == 0x14, "Struct_140dad190_v11 layout");
}

namespace {
// Struct_140dad190_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dad190_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dad190_v8) == 0x14, "Struct_140dad190_v8 layout");
}
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// Sets "width" and "height" fields via a vtable dispatch on a1+0x20 with pool from a2+0xf0.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dad190(GASBitmapData* self, GASEnvironment* environment) {
    char buffer[40];
    char propertyFlags;
    Struct_140dad190_v15* constStringNode;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x1e);
    char* unk20 = (char*)self->objectInterface;
    char* objectInterface = (char*)(char**)&self->objectInterface;
    (*(void (**)(void*, void*, unsigned long long))(unk20 + 0x68))(objectInterface, &environment->StringContext_pContext, prototype);
    Struct_140da29b0* globalContext = (Struct_140da29b0*)(*(int64_t*)&environment->StringContext_pContext);
    propertyFlags = 4;
    buffer[0] = 0xA;
    constStringNode = (Struct_140dad190_v15*)GASStringManager_CreateConstStringNode((char*)globalContext->unk4F8, "width", 5, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, unsigned long long**, char*, char*))(*(char**)objectInterface + 0x50))(
        objectInterface, &environment->StringContext_pContext, (unsigned long long**)&constStringNode, buffer, &propertyFlags);
    Struct_140dad190_v8* widthNode = (Struct_140dad190_v8*)constStringNode;
    if (--widthNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)widthNode);
    GASValue_dtor(buffer);
    Struct_140da29b0* globalCtx = (Struct_140da29b0*)(*(int64_t*)&environment->StringContext_pContext);
    propertyFlags = 4;
    buffer[0] = 0xA;
    constStringNode = (Struct_140dad190_v15*)GASStringManager_CreateConstStringNode((char*)globalCtx->unk4F8, "height", 6, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, unsigned long long**, char*, char*))(*(char**)objectInterface + 0x50))(
        objectInterface, &environment->StringContext_pContext, (unsigned long long**)&constStringNode, buffer, &propertyFlags);
    Struct_140dad190_v11* heightNode = (Struct_140dad190_v11*)constStringNode;
    if (--heightNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)heightNode);
    GASValue_dtor(buffer);
}
