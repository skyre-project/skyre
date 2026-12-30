// name: GASTransformCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 3 matched callees agree; declared GASFunctionRef GASTransformCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dab1b0: builds a 0x70 helper object and a 0xD0 record, registers it via sub_140d1bc20, fills a1, returns a1.
#include "types/GMemoryHeap.h"
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionRef.h"
#include "types/GASCFunctionObject.h"
#include <windows.h>

namespace {
// Struct_140dab1b0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dab1b0_a2_2 {
    unsigned char _pad_0[0x70];
    unsigned char transformName[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab1b0_a2_2) == 0x78, "Struct_140dab1b0_a2_2 layout");
}

namespace {
// Struct_140dab1b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab1b0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab1b0_v10) == 0x14, "Struct_140dab1b0_v10 layout");
}

namespace {
// Struct_140dab1b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab1b0_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab1b0_v11) == 0x14, "Struct_140dab1b0_v11 layout");
}

namespace {
// Struct_140dab1b0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab1b0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab1b0_v6) == 0x14, "Struct_140dab1b0_v6 layout");
}

namespace {
// Struct_140dab1b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dab1b0_a2 {
    unsigned char _pad_0[0x520];
    void* unk520;                       // 520
    long long unk528;                   // 528
};
static_assert(sizeof(Struct_140dab1b0_a2) == 0x530, "Struct_140dab1b0_a2 layout");
}
extern "C" char DAT_141a32090[];
extern "C" char DAT_141a32118[];
extern "C" void GASTransformCtorFunction_GlobalCtor(char* fnCall);  // 140dab070
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASTransformProto_ctor(void* self, void** a, unsigned long long b, void* c);  // 140daa390

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140dab1b0(GASFunctionRef* constructor, GASGlobalContext* globalContext) {
    struct {
        long long* p;
        unsigned char t;
    } stringContext;
    stringContext.p = (long long*)globalContext;
    stringContext.t = 8;
    GASCFunctionObject* cFunctionObject;
    Struct_140dab1b0_v6* object = 0;
    void* protoMemory;
    unsigned int nameKey;
    unsigned long long curObject;
    alignas(8) unsigned char v20_ff[0x20];  // frame_fix: retail frame object keyValues (keyValues), class 20
    typedef void* v20_ff_t[2];
    v20_ff_t& keyValues = *reinterpret_cast<v20_ff_t*>(v20_ff + 0x0);

    GMemoryHeap* o = globalContext->pHeap;
    void* r = o->vtbl->Alloc_A(o, 0x70, 0);
    cFunctionObject = (GASCFunctionObject*)r;
    if (r) {
        GASCFunctionObject_ctor_16080((void**)r, (void**)&stringContext, (void*)GASTransformCtorFunction_GlobalCtor);
        *(void**)cFunctionObject = DAT_141a32090;
        cFunctionObject->objectInterfaceVtable = DAT_141a32118;
    } else {
        cFunctionObject = 0;
    }
    constructor->Flags = 0;
    *(void**)&constructor->Function = cFunctionObject;
    constructor->LocalFrame = 0;

    GMemoryHeap* o2 = globalContext->pHeap;
    protoMemory = o2->vtbl->Alloc_A(o2, 0xD0, 0);
    if (protoMemory) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)globalContext, 1);
        Struct_140dab1b0_v10* transformProto = (Struct_140dab1b0_v10*)GASTransformProto_ctor(protoMemory, (void**)&stringContext, prototype, constructor);
        object = (Struct_140dab1b0_v6*)transformProto;
        if (transformProto)
            transformProto->refCount = (transformProto->refCount + 1) & 0x8fffffff;
    }
    curObject = (unsigned long long)object;
    nameKey = 0xC;
    keyValues[0] = &nameKey;
    keyValues[1] = &curObject;
    unsigned char* vb = (unsigned char*)&nameKey;
    unsigned long long h = 0xB8908FFCB768F005ULL + ((((unsigned long long)vb[3] * 0x1003f + vb[2]) * 0x1003f + vb[1]) * 0x1003f) + 0xC;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&globalContext->Prototypes, &globalContext->Prototypes, keyValues, h);
    {
        Struct_140dab1b0_v11* releasedProto = (Struct_140dab1b0_v11*)curObject;
        if (releasedProto) {
            int unk10 = releasedProto->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                releasedProto->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedProto);
            }
        }
    }
    GASObject* flashGeomPackage = globalContext->FlashGeomPackage;
    *(unsigned char*)&nameKey = 0;
    char* packageVtable = (char*)flashGeomPackage->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)keyValues, constructor);
    (*(void (**)(void*, void*, void*, void*, void*))(packageVtable + 0x50))(
        (char*)&globalContext->FlashGeomPackage->objectInterfaceVtable,
        &stringContext,
        ((Struct_140dab1b0_a2_2*)globalContext)->transformName,
        value,
        &nameKey);
    GASValue_dtor((char*)keyValues);
    if (object) {
        int unk10 = object->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            object->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    return constructor;
}
