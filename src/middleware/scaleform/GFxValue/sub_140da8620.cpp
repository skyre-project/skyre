// name: GFxObject_GetRectangleProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625; declared void GFxObject_GetRectangleProperties(GASEnvironment *,GASObject *,GASValue * const))
// Four named-slot lookups via pool at a1->+0xf0->+0x4f8, each dispatched through a2+0x20 vtable slot 0x58 with refcount release.
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include <stddef.h>

namespace {
// Struct_140da8620_unkF0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140da8620_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140da8620_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da8620_a3 {
    unsigned char _pad_0[0x20];
    unsigned char y[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char width[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char height[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8620_a3) == 0x68, "Struct_140da8620_a3 layout");
}

namespace {
// Struct_140da8620_tmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da8620_tmp {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8620_tmp) == 0x14, "Struct_140da8620_tmp layout");
}

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" long long sub_140da8620(GASEnvironment* environment /* src: GUESS (medium) */, GASObject* targetObject /* src: GUESS (medium) */, Struct_140da8620_a3* object /* src: GUESS (low) */) {
    char* unkF0 = (char*)&environment->StringContext_pContext;
    char* unk20 = (char*)&targetObject->objectInterfaceVtable;
    Struct_140da8620_tmp* tmp;
    long long result;

    tmp = (Struct_140da8620_tmp*)GASStringManager_CreateConstStringNode(((Struct_140da8620_unkF0*)(*(char**)unkF0))->stringManager, "x", 1, 0);
    ++tmp->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, object);
    if (--tmp->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (Struct_140da8620_tmp*)GASStringManager_CreateConstStringNode(((Struct_140da8620_unkF0*)(*(char**)unkF0))->stringManager, "y", 1, 0);
    ++tmp->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->y);
    if (--tmp->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (Struct_140da8620_tmp*)GASStringManager_CreateConstStringNode(((Struct_140da8620_unkF0*)(*(char**)unkF0))->stringManager, "width", 5, 0);
    ++tmp->refCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->width);
    if (--tmp->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (Struct_140da8620_tmp*)GASStringManager_CreateConstStringNode(((Struct_140da8620_unkF0*)(*(char**)unkF0))->stringManager, "height", 6, 0);
    ++tmp->refCount;
    result = (*(long long (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->height);
    if (--tmp->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);
    return result;
}
