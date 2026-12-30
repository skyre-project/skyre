// name: GASRectangleCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASRectangleCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da9250: init 3-slot record at a1, allocate+register two objects via a2 vtable, return a1.
#include "types/GMemoryHeap.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionRef.h"
#include <windows.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140da9250_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9250_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9250_v11) == 0x14, "Struct_140da9250_v11 layout");
}

namespace {
// Struct_140da9250_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9250_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9250_v6) == 0x14, "Struct_140da9250_v6 layout");
}

extern "C" char DAT_141a31c30[];
extern "C" char DAT_141a31cb8[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASRectangleCtorFunction_GlobalCtor(char* fnCall);  // 140da9060
extern "C" char* GASRectangleProto_ctor(void* self, void* keyp, unsigned long long k, char* out);  // 140da7f30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140da9250(GASFunctionRef* constructor, GASGlobalContext* globalContext) {
    struct Arg {
        long long* p;
        unsigned char f;
    };
    Arg stringContext;
    stringContext.p = (long long*)globalContext;
    GMemoryHeap* o = (GMemoryHeap*)globalContext->pHeap;
    stringContext.f = 8;
    void** ctorObject = (void**)o->vtbl->Alloc_A(o, 0x70, 0);
    Struct_140da9250_v6* rectangleProto = 0;
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, (void**)&stringContext, (void*)GASRectangleCtorFunction_GlobalCtor);
        ctorObject[0] = DAT_141a31c30;
        ctorObject[4] = DAT_141a31cb8;
    } else {
        ctorObject = 0;
    }
    constructor->Flags = 0;
    *(void**)&constructor->Function = ctorObject;
    constructor->LocalFrame = 0;
    GMemoryHeap* o2 = (GMemoryHeap*)globalContext->pHeap;
    char* prototypeMemory = (char*)o2->vtbl->Alloc_A(o2, 0xA8, 0);
    if (prototypeMemory) {
        unsigned long long k = GASGlobalContext_GetPrototype((char*)globalContext, 1);
        rectangleProto = (Struct_140da9250_v6*)GASRectangleProto_ctor(prototypeMemory, &stringContext, k, (char*)constructor);
        if (rectangleProto) {
            unsigned* rc = &rectangleProto->refCount;
            *rc = (*rc + 1) & 0x8FFFFFFF;
        }
    }
    char* savedRectangleProto = (char*)rectangleProto;
    int propertyFlags = 0xF;
    void* keyValues[7];
    keyValues[0] = &propertyFlags;
    keyValues[1] = &savedRectangleProto;
    unsigned char* kb = (unsigned char*)&propertyFlags;
    unsigned long long P = 0x1003f;
    unsigned long long h = 0xB8908FFCB768F005ULL + ((((unsigned long long)kb[3] * P + kb[2]) * P + kb[1]) * P) + kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)globalContext + 0xA0), (long long*)globalContext + 0xA0, keyValues, h);
    Struct_140da9250_v11* heldPrototype = (Struct_140da9250_v11*)savedRectangleProto;
    if (heldPrototype) {
        unsigned unk10 = heldPrototype->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            heldPrototype->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)heldPrototype);
        }
    }
    GASObject* flashGeomPackage = globalContext->FlashGeomPackage;
    *(unsigned char*)&propertyFlags = 0;
    char* vt = (char*)flashGeomPackage->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)keyValues, constructor);
    (*(void (**)(void*, void*, void*, void*, void*))(vt + 0x50))(
        (char*)&globalContext->FlashGeomPackage->objectInterfaceVtable, &stringContext, (long long*)globalContext + 0x11, value, &propertyFlags);
    GASValue_dtor((char*)keyValues);
    if (rectangleProto) {
        unsigned unk10 = rectangleProto->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            rectangleProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)rectangleProto);
        }
    }
    return constructor;
}
