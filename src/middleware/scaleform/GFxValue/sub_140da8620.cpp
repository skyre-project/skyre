// name: GFxObject_GetRectangleProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625; declared void GFxObject_GetRectangleProperties(GASEnvironment *,GASObject *,GASValue * const))
// Four named-slot lookups via pool at a1->+0xf0->+0x4f8, each dispatched through a2+0x20 vtable slot 0x58 with refcount release.
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include <stddef.h>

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

struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" long long sub_140da8620(GASEnvironment* environment /* src: GUESS (medium) */, GASObject* targetObject /* src: GUESS (medium) */, Struct_140da8620_a3* object /* src: GUESS (low) */) {
    char* unkF0 = (char*)&environment->StringContext_pContext;
    char* unk20 = (char*)&targetObject->objectInterfaceVtable;
    GASStringNode* tmp;
    long long result;

    tmp = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "x", 1, 0);
    ++tmp->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, object);
    if (--tmp->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "y", 1, 0);
    ++tmp->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->y);
    if (--tmp->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "width", 5, 0);
    ++tmp->RefCount;
    (*(void (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->width);
    if (--tmp->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);

    tmp = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)((GASGlobalContext*)(*(char**)unkF0))->StringManager, "height", 6, 0);
    ++tmp->RefCount;
    result = (*(long long (**)(void*, void*, void*, void*))(*(char**)unk20 + 0x58))(unk20, unkF0, &tmp, &object->height);
    if (--tmp->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)tmp);
    return result;
}
