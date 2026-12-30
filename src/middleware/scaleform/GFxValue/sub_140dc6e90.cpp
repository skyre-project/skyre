// name: GASAmpMarkerCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASAmpMarkerCtorFunction and GASAmpMarkerProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GAS object constructor and prototype registration for class ID 0x9B
#include "types/GASCFunctionObject.h"
#include <stdint.h>

namespace {
// Struct_140dc6e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6e90_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6e90_a1) == 0x18, "Struct_140dc6e90_a1 layout");
}

namespace {
// Struct_140dc6e90_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6e90_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6e90_v11) == 0x14, "Struct_140dc6e90_v11 layout");
}

namespace {
// Struct_140dc6e90_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6e90_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6e90_v9) == 0x14, "Struct_140dc6e90_v9 layout");
}

namespace {
// Struct_140dc6e90_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc6e90_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* unk68;                        // 68
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140dc6e90_v7) == 0xA8, "Struct_140dc6e90_v7 layout");
}

namespace {
// Struct_140dc6e90_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc6e90_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc6e90_v8) == 0x18, "Struct_140dc6e90_v8 layout");
}

namespace {
struct Obj;
struct StackCtx {
    long long* ptr;
    unsigned char flag;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASAmpMarkerCtorFunction_GlobalCtor(long long stateObject);  // 140dc6e60

extern "C" char vtbl_141a36d38[];
extern "C" char vtbl_141a36d58[];
extern "C" char vtbl_141a36da0[];
extern "C" char vtbl_141a36e48[];
extern "C" char vtbl_141a36e90[];
extern "C" char vtbl_141a36f38[];
extern "C" char vtbl_141a36f40[];
extern "C" char vtbl_141a36f88[];
extern "C" char vtbl_141a37030[];
extern "C" char vtbl_141a37038[];
extern "C" char vtbl_141a370c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dc6e90(Struct_140dc6e90_a1* src /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */) {
    StackCtx ctx;
    void* propertySlots[4];
    int key;
    char* val;

    ctx.ptr = object;
    ctx.flag = 8;

    void* heap1 = (void*)object[0xA4];
    void** ctorFunctionObject = (void**)(*(void*(__fastcall**)(void*, unsigned int, unsigned int))(*(char**)heap1 + 0x50))(heap1, 0x70, 0);
    if (ctorFunctionObject) {
        GASCFunctionObject_ctor_16080(ctorFunctionObject, (void**)&ctx, (void*)GASAmpMarkerCtorFunction_GlobalCtor);
        ctorFunctionObject[0] = vtbl_141a37038;
        ctorFunctionObject[4] = vtbl_141a370c0;
        GASNameFunction_AddConstMembers(ctorFunctionObject + 4, (long long*)&ctx, (long long*)vtbl_141a36d38, 7);
    } else {
        ctorFunctionObject = nullptr;
    }

    *(unsigned char*)&src->functionFlags = 0;
    ((long long*)src)[0] = (long long)ctorFunctionObject;
    ((long long*)src)[1] = 0;

    void* heap2 = (void*)object[0xA4];
    Struct_140dc6e90_v7* prototypeObject = (Struct_140dc6e90_v7*)(*(void*(__fastcall**)(void*, unsigned int, unsigned int))(*(char**)heap2 + 0x50))(heap2, 0xA8, 0);
    if (prototypeObject) {
        Struct_140dc6e90_v8* prototype = (Struct_140dc6e90_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)prototypeObject, (void**)&ctx);
        prototypeObject->__vftable = vtbl_141a36d58;
        prototypeObject->objectInterfaceVtable = vtbl_141a36da0;
        if (!prototypeObject->pProto) {
            *(unsigned char*)&key = 3;
            *(unsigned char*)propertySlots = 0xA;
            GASObject_SetMemberRaw((long long*)&prototypeObject->objectInterfaceVtable, (long long*)&ctx, ctx.ptr + 0x50, (char*)propertySlots, (unsigned char*)&key);
            GASValue_dtor((char*)propertySlots);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        }
        Struct_140dc6e90_v9* proto = (Struct_140dc6e90_v9*)prototypeObject->pProto;
        if (proto) {
            unsigned int rc = proto->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                proto->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)proto);
            }
        }
        prototypeObject->pProto = prototype;
        prototypeObject->unk80 = 0;
        prototypeObject->unk70 = 0;
        prototypeObject->unk78 = 0;
        prototypeObject->unk98 = 0;
        prototypeObject->unk88 = 0;
        prototypeObject->unk90 = 0;
        prototypeObject->unkA0 = 0;
        prototypeObject->__vftable = vtbl_141a36e48;
        prototypeObject->objectInterfaceVtable = vtbl_141a36e90;
        prototypeObject->unk68 = vtbl_141a36f38;
        GASObject_SetConstMemberRaw((char*)&prototypeObject->unk68, (char*)prototypeObject, &ctx.ptr, src);
        prototypeObject->__vftable = vtbl_141a36f40;
        prototypeObject->objectInterfaceVtable = vtbl_141a36f88;
        prototypeObject->unk68 = vtbl_141a37030;
        prototypeObject->RefCount = (prototypeObject->RefCount + 1) & 0x8FFFFFFF;
    } else {
        prototypeObject = nullptr;
    }

    val = (char*)prototypeObject;
    key = 0x9B;
    propertySlots[0] = &key;
    propertySlots[1] = &val;

    unsigned char* kb = (unsigned char*)&key;
    unsigned long long h1 = (unsigned long long)kb[3] * 0x1003Full + kb[2];
    unsigned long long h2 = h1 * 0x1003Full + kb[1];
    unsigned long long hash = 0xB8908FFCB768F005ull + h2 * 0x1003Full + kb[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)(object + 0xA0), object + 0xA0, propertySlots, hash);

    Struct_140dc6e90_v11* previousObject = (Struct_140dc6e90_v11*)val;
    if (previousObject) {
        unsigned int rc = previousObject->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            previousObject->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)previousObject);
        }
    }

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)object[0xAA];
    *(unsigned char*)&key = 0;
    char* unk20 = (char*)cFunctionObject->objectInterfaceVtable;
    unsigned char* constructorValue = GASValue_ctor_0baa0((unsigned char*)propertySlots, (long long*)src);
    (*(void(__fastcall**)(char*, long long**, long long*, unsigned char*, int*))(unk20 + 0x50))(
        (char*)&cFunctionObject->objectInterfaceVtable,
        &ctx.ptr,
        object + 0x9D,
        constructorValue,
        &key);
    GASValue_dtor((char*)propertySlots);

    if (prototypeObject) {
        unsigned int rc = prototypeObject->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            prototypeObject->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)prototypeObject);
        }
    }

    return (long long*)src;
}
