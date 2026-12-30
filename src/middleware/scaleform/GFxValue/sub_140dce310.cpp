// name: GASSharedObject::SetDataObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.797, 2 matched callees agree; declared void GASSharedObject::SetDataObject(GASEnvironment *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dce310: fetch "data" node from pool, hold ref across sub_140d13d30, release (free on last ref), then sub_140d0be30 cleanup.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASSharedObject.h"
#include "types/GASObject.h"

namespace {
// Struct_140dce310_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dce310_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce310_v13) == 0x14, "Struct_140dce310_v13 layout");
}

namespace {
// Struct_140dce310_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dce310_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dce310_v8) == 0x18, "Struct_140dce310_v8 layout");
}
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASObject_SetMember(void*, void*, void*, void*, void*);  // 140d13d30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dce310(GASSharedObject* self, GASEnvironment* environment, GASObject* pobj) {
    GASGlobalContext* unkF0 = (GASGlobalContext*)(void*)environment->StringContext_pContext;
    char flags = 0;
    Struct_140dce310_v13* constStringNode = (Struct_140dce310_v13*)GASStringManager_CreateConstStringNode((char*)(void*)unkF0->StringManager, "data", 4, 0);
    ++constStringNode->refCount;
    char buffer[40];
    unsigned char* objectValue = GASValue_ctor_0bb00((unsigned char*)buffer, (char*)pobj);
    GASObject_SetMember(&self->objectInterface, environment, &constStringNode, objectValue, &flags);
    Struct_140dce310_v8* dataNode = (Struct_140dce310_v8*)constStringNode;
    if ((dataNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)dataNode);
    GASValue_dtor(buffer);
}
