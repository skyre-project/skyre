// name: GASColorTransformCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASColorTransformCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da58b0: build a1 record (object ptr, flag, ref'd node), register via sub_140d1bc20, notify vfunc, release refs.
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionRef.h"
#include "types/GASCFunctionObject.h"
#include "types/GASObject.h"

namespace {
// Struct_140da58b0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da58b0_v14 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da58b0_v14) == 0x58, "Struct_140da58b0_v14 layout");
}

namespace {
// Struct_140da58b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da58b0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da58b0_v10) == 0x14, "Struct_140da58b0_v10 layout");
}

namespace {
// Struct_140da58b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da58b0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da58b0_v11) == 0x14, "Struct_140da58b0_v11 layout");
}

namespace {
// Struct_140da58b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da58b0_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da58b0_v6) == 0x14, "Struct_140da58b0_v6 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(GASCFunctionObject* self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASColorTransformProto_ctor(void* self, void* key, unsigned long long k, void* out);  // 140da4830
extern "C" void GASColorTransformCtorFunction_GlobalCtor(char* fnCall);  // 140da56e0
extern "C" char DAT_141a31550[];
extern "C" char DAT_141a315d8[];

namespace {
struct Str {
    long long* p;
    unsigned char k;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GASFunctionRef* sub_140da58b0(GASFunctionRef* constructor /* src: GUESS (medium) */, GASGlobalContext* globalContext) {
    Str s;
    s.p = (long long*)globalContext;
    s.k = 8;
    GMemoryHeap* heap = globalContext->pHeap;
    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)heap->vtbl->Alloc_A(heap, 0x70, 0);
    Struct_140da58b0_v6* object = nullptr;
    GASCFunctionObject* constructorFunction;
    if (cFunctionObject) {
        GASCFunctionObject_ctor_16080(cFunctionObject, (void**)&s, (void*)GASColorTransformCtorFunction_GlobalCtor);
        *(void**)cFunctionObject = DAT_141a31550;
        cFunctionObject->objectInterfaceVtable = DAT_141a315d8;
        constructorFunction = cFunctionObject;
    } else {
        constructorFunction = nullptr;
    }
    constructor->Flags = 0;
    *(void**)&constructor->Function = constructorFunction;
    *(void**)&constructor->LocalFrame = object;
    heap = globalContext->pHeap;
    void* protoMemory = heap->vtbl->Alloc_A(heap, 0xC8, 0);
    if (protoMemory) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)globalContext, 1);
        Struct_140da58b0_v10* colorTransformProto = (Struct_140da58b0_v10*)GASColorTransformProto_ctor(protoMemory, &s, prototype, constructor);
        object = (Struct_140da58b0_v6*)colorTransformProto;
        if (colorTransformProto)
            colorTransformProto->refCount = (colorTransformProto->refCount + 1) & 0x8FFFFFFF;
    }
    long long savedObject = (long long)object;
    int nameKey = 0x10;
    long long keyValues[7];
    keyValues[0] = (long long)&nameKey;
    keyValues[1] = (long long)&savedObject;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)globalContext + 0xA0), (long long*)globalContext + 0xA0, (void**)keyValues, 0xB8908FFCB768F015ULL);
    Struct_140da58b0_v11* releasedProto = (Struct_140da58b0_v11*)savedObject;
    if (releasedProto) {
        unsigned int unk10 = releasedProto->refCount;
        if (unk10 & 0x3FFFFFF) {
            releasedProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)releasedProto);
        }
    }
    GASCFunctionObject* flashGeomPackage = (GASCFunctionObject*)globalContext->FlashGeomPackage;
    *(char*)&nameKey = 0;
    Struct_140da58b0_v14* unk20 = (Struct_140da58b0_v14*)flashGeomPackage->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)keyValues, constructor);
    (*(void (**)(void*, void*, void*, unsigned char*, int*))unk20->unk50)(
        (char*)&globalContext->FlashGeomPackage->objectInterfaceVtable, &s, (long long*)globalContext + 0x12, value, &nameKey);
    GASValue_dtor((char*)keyValues);
    if (object) {
        unsigned int unk10 = object->refCount;
        if (unk10 & 0x3FFFFFF) {
            object->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    return constructor;
}
