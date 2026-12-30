// name: GASButtonCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648, 2 matched callees agree; declared GASFunctionRef GASButtonCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x70 object and a 0xB0 object into the out block a1, registers the second via a hashed table insert, invokes a vtable callback, and releases refcounts.
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140ddad10_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddad10_v22 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddad10_v22) == 0x14, "Struct_140ddad10_v22 layout");
}

namespace {
// Struct_140ddad10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddad10_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddad10_v6) == 0x14, "Struct_140ddad10_v6 layout");
}

namespace {
// Struct_140ddad10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddad10_a2 {
    unsigned char _pad_0[0x520];
    long long unk520;  // 520
    unsigned char _pad_528[0x28];
    long long unk550;  // 550
};
static_assert(sizeof(Struct_140ddad10_a2) == 0x558, "Struct_140ddad10_a2 layout");
}
extern "C" char DAT_141a38fe0[];
extern "C" char DAT_141a39068[];
extern "C" void EmptyFunction_d8b70();  // 140dd8b70
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(GASCFunctionObject* self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASButtonProto_ctor(void* self, void* ctx, unsigned long long key, void* out);  // 140dd63a0

namespace {
struct Ctx {
    long long* p;
    unsigned char f;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140ddad10(GASFunctionRef* constructor, GASGlobalContext* globalContext) {
    Ctx ctx;
    ctx.p = (long long*)globalContext;
    ctx.f = 8;
    Struct_140ddad10_v6* buttonProto = 0;
    GASCFunctionObject* cFunctionObject;
    GASCFunctionObject* ctorObject = (GASCFunctionObject*)globalContext->pHeap->vtbl->Alloc_A(globalContext->pHeap, 0x70u, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, (void**)&ctx, (void*)EmptyFunction_d8b70);
        *(void**)ctorObject = DAT_141a38fe0;
        ctorObject->objectInterfaceVtable = DAT_141a39068;
        cFunctionObject = ctorObject;
    } else {
        cFunctionObject = 0;
    }
    constructor->Flags = 0;
    *(void**)&constructor->Function = cFunctionObject;
    constructor->LocalFrame = 0;
    void* buttonProtoMem = globalContext->pHeap->vtbl->Alloc_A(globalContext->pHeap, 0xB0u, 0);
    if (buttonProtoMem) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)globalContext, 1);
        buttonProto = (Struct_140ddad10_v6*)GASButtonProto_ctor(buttonProtoMem, &ctx, prototype, constructor);
        if (buttonProto) {
            buttonProto->refCount = (buttonProto->refCount + 1) & 0x8fffffffu;
        }
    }
    Struct_140ddad10_v22* heldPrototype = (Struct_140ddad10_v22*)buttonProto;
    int propertyFlags = 9;
    void* prototypeMemory[4];
    prototypeMemory[0] = &propertyFlags;
    prototypeMemory[1] = &heldPrototype;
    unsigned char* kb = (unsigned char*)&propertyFlags;
    unsigned long long t = (unsigned long long)kb[3] * 0x1003fULL + kb[2];
    t = t * 0x1003fULL + kb[1];
    t = t * 0x1003fULL;
    unsigned long long hash = 0xB8908FFCB768F005ULL + t + 9;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)globalContext + 0xA0), (long long*)globalContext + 0xA0, prototypeMemory, hash);
    if (heldPrototype) {
        unsigned int c = heldPrototype->refCount;
        if (c & 0x3ffffff) {
            heldPrototype->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)heldPrototype);
        }
    }
    GASCFunctionObject* global = (GASCFunctionObject*)globalContext->pGlobal;
    *(unsigned char*)&propertyFlags = 0;
    Struct_140d17a90* vt = (Struct_140d17a90*)global->objectInterfaceVtable;
    unsigned char* r9 = GASValue_ctor_0baa0((unsigned char*)prototypeMemory, constructor);
    (((void (*)(void*, void*, void*, unsigned char*, int*))vt->unk50))(
        &global->objectInterfaceVtable, &ctx, (long long*)globalContext + 0xB, r9, &propertyFlags);
    GASValue_dtor((char*)prototypeMemory);
    if (buttonProto) {
        unsigned int c = buttonProto->refCount;
        if (c & 0x3ffffff) {
            buttonProto->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)buttonProto);
        }
    }
    return constructor;
}
