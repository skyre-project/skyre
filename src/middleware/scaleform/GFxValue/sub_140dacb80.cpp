// name: GASBitmapDataCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASBitmapDataCtorFunction and GASBitmapDataProto and stores the class in the global object)
// sub_140dacb80: Scaleform GFx constructor and prototype registration
#include "types/GASFunctionRef.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_AddRef_a0_3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_AddRef_a0_3 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_ReleaseRef_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseRef_a0_2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140dacb80_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140dacb80_a2 {
    unsigned char _pad_0[0x100];
    unsigned char builtinNames[0x400];        // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classRegistry[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x18];
    char* FlashDisplayPackage;  // 540
};
static_assert(sizeof(Struct_140dacb80_a2) == 0x548, "Struct_140dacb80_a2 layout");
}

namespace {
// Struct_140dacb80_obj540: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dacb80_obj540 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dacb80_obj540) == 0x28, "Struct_140dacb80_obj540 layout");
}

namespace {
// Struct_140dacb80_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dacb80_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_140dacb80_v7) == 0xB8, "Struct_140dacb80_v7 layout");
}

namespace {
struct Obj {};

struct EnvCtx {
    char* env;
    unsigned char flags;
};

__forceinline void AddRef(char* p) {
    if (p) {
        ((Struct_AddRef_a0_3*)p)->unk10 = (((Struct_AddRef_a0_3*)p)->unk10 + 1) & 0x8FFFFFFFu;
    }
}
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASBitmapDataCtorFunction_GlobalCtor(char* a1);  // 140dacae0

extern "C" char vtbl_141a32220[];
extern "C" char vtbl_141a32240[];
extern "C" char vtbl_141a32270[];
extern "C" char vtbl_141a322b8[];
extern "C" char vtbl_141a32360[];
extern "C" char vtbl_141a323a8[];
extern "C" char vtbl_141a32450[];
extern "C" char vtbl_141a32458[];
extern "C" char vtbl_141a324a0[];
extern "C" char vtbl_141a32548[];
extern "C" char vtbl_141a32550[];
extern "C" char vtbl_141a325d8[];

namespace {
__forceinline void ReleaseRef(char* p) {
    if (p) {
        unsigned int rc = ((Struct_ReleaseRef_a0_2*)p)->unk10;
        if ((rc & 0x3FFFFFFu) != 0) {
            ((Struct_ReleaseRef_a0_2*)p)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140dacb80(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dacb80_a2* environment /* src: GUESS (low) */) {
    EnvCtx ctx;
    ctx.env = (char*)environment;
    ctx.flags = 8;

    void* heap = environment->pHeap;
    void** ctorObject = (void**)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, (void**)&ctx, (void*)&GASBitmapDataCtorFunction_GlobalCtor);
        ctorObject[0] = vtbl_141a32550;
        ctorObject[4] = vtbl_141a325d8;
        GASNameFunction_AddConstMembers(ctorObject + 4, (long long*)&ctx, (long long*)vtbl_141a32220, 7);
    } else {
        ctorObject = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = ctorObject;
    src->LocalFrame = nullptr;

    void* heap2 = environment->pHeap;
    Struct_140dacb80_v7* bitmapProto = (Struct_140dacb80_v7*)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap2 + 0x50))(heap2, 0xB8, 0);
    void* keyValues[4];
    int keyCode;
    char* protoRef;

    if (bitmapProto) {
        char* prototype = (char*)GASGlobalContext_GetPrototype((char*)environment, 1);
        GASObject_ctor_10ff0((Obj*)bitmapProto, (void**)&ctx);
        bitmapProto->__vftable = vtbl_141a32270;
        bitmapProto->objectInterfaceVtable = vtbl_141a322b8;
        bitmapProto->unk68 = nullptr;
        bitmapProto->unk70 = nullptr;

        if (!bitmapProto->pProto) {
            char* vt = (char*)bitmapProto->objectInterfaceVtable;
            *(unsigned char*)&keyCode = 3;
            *(unsigned char*)keyValues = 0xA;
            (*(void(__fastcall**)(char*, EnvCtx*, char*, void**, int*))(vt + 0x50))(
                (char*)&bitmapProto->objectInterfaceVtable,
                &ctx,
                ctx.env + 0x280,
                keyValues,
                &keyCode);
            GASValue_dtor((char*)keyValues);
        }

        AddRef(prototype);
        ReleaseRef((char*)bitmapProto->pProto);
        bitmapProto->pProto = prototype;

        bitmapProto->unk90 = 0;
        bitmapProto->unk80 = nullptr;
        bitmapProto->unk88 = nullptr;
        bitmapProto->unkA8 = 0;
        bitmapProto->unk98 = nullptr;
        bitmapProto->unkA0 = nullptr;
        bitmapProto->unkB0 = nullptr;
        bitmapProto->__vftable = vtbl_141a32360;
        bitmapProto->objectInterfaceVtable = vtbl_141a323a8;
        bitmapProto->unk78 = vtbl_141a32450;
        GASObject_SetConstMemberRaw((char*)&bitmapProto->unk78, (char*)bitmapProto, (long long**)&ctx, src);

        *(unsigned char*)&protoRef = 1;
        bitmapProto->__vftable = vtbl_141a32458;
        bitmapProto->objectInterfaceVtable = vtbl_141a324a0;
        bitmapProto->unk78 = vtbl_141a32548;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&bitmapProto->unk78, (long long)bitmapProto, (long long*)&ctx, (long long*)vtbl_141a32240, (unsigned long long)&protoRef);

        AddRef((char*)bitmapProto);
    } else {
        bitmapProto = nullptr;
    }

    protoRef = (char*)bitmapProto;
    keyCode = 0x1E;
    keyValues[0] = &keyCode;
    keyValues[1] = &protoRef;

    const unsigned char* kb = (const unsigned char*)&keyCode;
    unsigned long long h = 5381;
    h = (h * 0x1003Full) + kb[3];
    h = (h * 0x1003Full) + kb[2];
    h = (h * 0x1003Full) + kb[1];
    h = (h * 0x1003Full) + kb[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&environment->classRegistry, &environment->classRegistry, keyValues, h);
    ReleaseRef(protoRef);

    Struct_140dacb80_obj540* obj540 = (Struct_140dacb80_obj540*)environment->FlashDisplayPackage;
    *(unsigned char*)&keyCode = 0;
    char* vt540 = obj540->objectInterface;
    unsigned char* res = GASValue_ctor_0baa0((unsigned char*)keyValues, src);
    (*(void(__fastcall**)(char*, EnvCtx*, char*, unsigned char*, int*))(vt540 + 0x50))(
        environment->FlashDisplayPackage + 0x20,
        &ctx,
        (char*)&environment->builtinNames,
        res,
        &keyCode);
    GASValue_dtor((char*)keyValues);

    ReleaseRef((char*)bitmapProto);
    return src;
}
