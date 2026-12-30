// name: GASCapabilitiesCtorFunction::Register  // src: LE_MAP (?Register@GASCapabilitiesCtorFunction@@SA?AVGASFunctionRef@@PAVGASGlobalContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddd050: allocates/links two factory objects into a1 (out struct), registers via sub_140d1bc20, releases refs, returns a1.
#include "types/GASFunctionRef.h"
#include <stdint.h>

namespace {
// Struct_140ddd050_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140ddd050_a2 {
    unsigned char _pad_0[0x98];
    unsigned char builtinNames[0x468];         // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classRegistry[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pHeap;                       // 520
    unsigned char _pad_528[0x8];
    char* SystemPackage;  // 530
};
static_assert(sizeof(Struct_140ddd050_a2) == 0x538, "Struct_140ddd050_a2 layout");
}

namespace {
// Struct_140ddd050_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd050_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd050_v11) == 0x14, "Struct_140ddd050_v11 layout");
}

namespace {
// Struct_140ddd050_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd050_v13 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd050_v13) == 0x28, "Struct_140ddd050_v13 layout");
}

namespace {
// Struct_140ddd050_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd050_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd050_v6) == 0x14, "Struct_140ddd050_v6 layout");
}

namespace {
// Struct_140ddd050_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd050_b {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140ddd050_b) == 0x8, "Struct_140ddd050_b layout");
}

namespace {
struct Ctx18 {
    char* p;
    unsigned char b;
};
}

extern "C" void* GASCapabilitiesCtorFunction_ctor(void* self, void* ctx);  // 140ddbb60
extern "C" void* GASObjectProto_ctor_113e0(void* self, void* ctx, unsigned long long k, void* out);  // 140d113e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140ddd050(GASFunctionRef* functionRef, Struct_140ddd050_a2* object /* src: GUESS (low) */) {
    Ctx18 ctx;
    ctx.p = (char*)object;
    ctx.b = 8;
    char* obj = object->pHeap;
    void* allocMemory = (*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x70u, 0);
    Struct_140ddd050_v6* objectProto = 0;
    void* capabilitiesCtorFunction;
    if (allocMemory)
        capabilitiesCtorFunction = GASCapabilitiesCtorFunction_ctor(allocMemory, &ctx);
    else
        capabilitiesCtorFunction = 0;
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = capabilitiesCtorFunction;
    functionRef->LocalFrame = 0;
    char* obj2 = object->pHeap;
    char* prototypeMemory = (char*)(*(void* (**)(void*, unsigned, int))(*(char**)obj2 + 0x50))(obj2, 0xA8u, 0);
    if (prototypeMemory) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)object, 1);
        objectProto = (Struct_140ddd050_v6*)GASObjectProto_ctor_113e0(prototypeMemory, &ctx, prototype, functionRef);
        if (objectProto)
            objectProto->refCount = (objectProto->refCount + 1u) & 0x8fffffffu;
    }
    void* savedObjectProto = objectProto;
    int propertyFlags = 0x11;
    void* kv[7];
    kv[0] = &propertyFlags;
    kv[1] = &savedObjectProto;
    Struct_140ddd050_b* b = (Struct_140ddd050_b*)&propertyFlags;
    unsigned long long K = 0x1003f;
    unsigned long long h = b->unk03;
    h = h * K + b->unk02;
    h = h * K + b->unk01;
    h = h * K + b->unk00;
    h = h + 0xB8908FFCB768F005ull;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&object->classRegistry, &object->classRegistry, kv, h);
    Struct_140ddd050_v11* releasedProto = (Struct_140ddd050_v11*)savedObjectProto;
    if (releasedProto) {
        unsigned unk10 = releasedProto->refCount;
        if (unk10 & 0x3ffffff) {
            releasedProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)releasedProto);
        }
    }
    Struct_140ddd050_v13* unk530 = (Struct_140ddd050_v13*)object->SystemPackage;
    *(unsigned char*)&propertyFlags = 0;
    char* unk20 = unk530->objectInterface;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)kv, functionRef);
    (*(void (**)(void*, void*, void*, unsigned char*, int*))(unk20 + 0x50))(
        object->SystemPackage + 0x20, &ctx, &object->builtinNames, value, &propertyFlags);
    GASValue_dtor((char*)kv);
    if (objectProto) {
        unsigned unk10 = objectProto->refCount;
        if (unk10 & 0x3ffffff) {
            objectProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)objectProto);
        }
    }
    return functionRef;
}
