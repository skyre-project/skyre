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
    unsigned char unk100[0x400];        // 100  src: SHAPE (embedded object: address only)
    unsigned char unk500[0x20];         // 500  src: SHAPE (embedded object: address only)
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
    char* unk20;  // 20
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
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long p2, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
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
extern "C" GASFunctionRef* sub_140dacb80(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dacb80_a2* a2) {
    EnvCtx ctx;
    ctx.env = (char*)a2;
    ctx.flags = 8;

    void* heap = a2->pHeap;
    void** v5 = (void**)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (v5) {
        GASCFunctionObject_ctor_16080(v5, (void**)&ctx, (void*)&GASBitmapDataCtorFunction_GlobalCtor);
        v5[0] = vtbl_141a32550;
        v5[4] = vtbl_141a325d8;
        GASNameFunction_AddConstMembers(v5 + 4, (long long*)&ctx, (long long*)vtbl_141a32220, 7);
    } else {
        v5 = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = v5;
    src->LocalFrame = nullptr;

    void* heap2 = a2->pHeap;
    Struct_140dacb80_v7* v7 = (Struct_140dacb80_v7*)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap2 + 0x50))(heap2, 0xB8, 0);
    void* v21[4];
    int v22;
    char* v23;

    if (v7) {
        char* prototype = (char*)GASGlobalContext_GetPrototype((char*)a2, 1);
        GASObject_ctor_10ff0((Obj*)v7, (void**)&ctx);
        v7->__vftable = vtbl_141a32270;
        v7->objectInterfaceVtable = vtbl_141a322b8;
        v7->unk68 = nullptr;
        v7->unk70 = nullptr;

        if (!v7->pProto) {
            char* vt = (char*)v7->objectInterfaceVtable;
            *(unsigned char*)&v22 = 3;
            *(unsigned char*)v21 = 0xA;
            (*(void(__fastcall**)(char*, EnvCtx*, char*, void**, int*))(vt + 0x50))(
                (char*)&v7->objectInterfaceVtable,
                &ctx,
                ctx.env + 0x280,
                v21,
                &v22);
            GASValue_dtor((char*)v21);
        }

        AddRef(prototype);
        ReleaseRef((char*)v7->pProto);
        v7->pProto = prototype;

        v7->unk90 = 0;
        v7->unk80 = nullptr;
        v7->unk88 = nullptr;
        v7->unkA8 = 0;
        v7->unk98 = nullptr;
        v7->unkA0 = nullptr;
        v7->unkB0 = nullptr;
        v7->__vftable = vtbl_141a32360;
        v7->objectInterfaceVtable = vtbl_141a323a8;
        v7->unk78 = vtbl_141a32450;
        GASObject_SetConstMemberRaw((char*)&v7->unk78, (char*)v7, (long long**)&ctx, src);

        *(unsigned char*)&v23 = 1;
        v7->__vftable = vtbl_141a32458;
        v7->objectInterfaceVtable = vtbl_141a324a0;
        v7->unk78 = vtbl_141a32548;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&v7->unk78, (long long)v7, (long long*)&ctx, (long long*)vtbl_141a32240, (unsigned long long)&v23);

        AddRef((char*)v7);
    } else {
        v7 = nullptr;
    }

    v23 = (char*)v7;
    v22 = 0x1E;
    v21[0] = &v22;
    v21[1] = &v23;

    const unsigned char* kb = (const unsigned char*)&v22;
    unsigned long long h = 5381;
    h = (h * 0x1003Full) + kb[3];
    h = (h * 0x1003Full) + kb[2];
    h = (h * 0x1003Full) + kb[1];
    h = (h * 0x1003Full) + kb[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)&a2->unk500, &a2->unk500, v21, h);
    ReleaseRef(v23);

    Struct_140dacb80_obj540* obj540 = (Struct_140dacb80_obj540*)a2->FlashDisplayPackage;
    *(unsigned char*)&v22 = 0;
    char* vt540 = obj540->unk20;
    unsigned char* res = GASValue_ctor_0baa0((unsigned char*)v21, src);
    (*(void(__fastcall**)(char*, EnvCtx*, char*, unsigned char*, int*))(vt540 + 0x50))(
        a2->FlashDisplayPackage + 0x20,
        &ctx,
        (char*)&a2->unk100,
        res,
        &v22);
    GASValue_dtor((char*)v21);

    ReleaseRef((char*)v7);
    return src;
}
