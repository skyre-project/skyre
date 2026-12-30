// name: GASAsBroadcaster::InitializeInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.779, 2 matched callees agree; declared bool GASAsBroadcaster::InitializeInstance(GASStringContext *,GASObjectInterface *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db96b0: resolve a Hex-Rays-style visitor via vtable at +0x520, dispatch through a2's vtable +0x50, then release a refcounted temp.
#include "types/GASStringContext.h"
#include "types/GASAsBroadcaster.h"
#include "types/GVClass_141a2c670.h"

namespace {
// Struct_140db96b0_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db96b0_stringContext {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140db96b0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db96b0_v7 {
    unsigned char _pad_0[0x298];
    unsigned char listenersName[0x8];  // 298  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140db96b0_v7) == 0x2A0, "Struct_140db96b0_v7 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aba0(char* a, char* b);  // 140d6aba0

extern "C" char sub_140db96b0(GASAsBroadcaster* stringContext, GASStringContext* pobj) {
    if (!pobj)
        return 0;
    char* sub = ((Struct_140db96b0_stringContext*)(*(char**)stringContext))->heap;
    char* arrayMemory = (*(char* (**)(char*, int, int))(*(char**)sub + 0x50))(sub, 0x98, 0);
    GVClass_141a2c670* arrayObject;
    if (arrayMemory)
        arrayObject = GASArrayObject_ctor_6aba0(arrayMemory, (char*)stringContext);
    else
        arrayObject = 0;
    Struct_140db96b0_v7* globalContext = (Struct_140db96b0_v7*)*(char**)stringContext;
    char* context = (char*)pobj->pContext;
    unsigned char buffer[32];
    char propertyFlags = 1;
    unsigned char* arrayValue = GASValue_ctor_0bb00(buffer, (char*)arrayObject);
    (*(void (**)(char*, char*, char*, unsigned char*, char*))(context + 0x50))((char*)pobj, (char*)stringContext, (char*)&globalContext->listenersName, arrayValue, &propertyFlags);
    GASValue_dtor((char*)buffer);
    if (arrayObject) {
        int unk10 = arrayObject->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            arrayObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
        }
    }
    return 1;
}
