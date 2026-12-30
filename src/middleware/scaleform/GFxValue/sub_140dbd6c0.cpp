// name: GASDateCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.238, 5 matched callees agree; declared static GASFunctionRef GASDateCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbd6c0: Scaleform GFx class/prototype initialization and registration
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dbd6c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd6c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbd6c0_a1) == 0x18, "Struct_140dbd6c0_a1 layout");
}

namespace {
// Struct_140dbd6c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd6c0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbd6c0_v11) == 0x14, "Struct_140dbd6c0_v11 layout");
}

namespace {
// Struct_140dbd6c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd6c0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbd6c0_v9) == 0x14, "Struct_140dbd6c0_v9 layout");
}

namespace {
// Struct_140dbd6c0_rbx_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbd6c0_rbx_sub {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140dbd6c0_rbx_sub) == 0x40, "Struct_140dbd6c0_rbx_sub layout");
}

namespace {
// Struct_140dbd6c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dbd6c0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x60];
    unsigned char prototypeBase[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbd6c0_v7) == 0xA0, "Struct_140dbd6c0_v7 layout");
}

namespace {
// Struct_140dbd6c0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbd6c0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbd6c0_v8) == 0x18, "Struct_140dbd6c0_v8 layout");
}

namespace {
struct Obj;
struct Ctx {
    long long* ptr;
    unsigned char tag;
};
}

extern "C" void GASDateCtorFunction_GlobalCtor(void*);  // 140dbd230
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" char DAT_141a34ae0[];
extern "C" char DAT_141a34b00[];
extern "C" char vtbl_141a35058[];
extern "C" char vtbl_141a350a0[];
extern "C" char vtbl_141a35148[];
extern "C" char vtbl_141a35190[];
extern "C" char vtbl_141a35238[];
extern "C" char vtbl_141a35240[];
extern "C" char vtbl_141a35288[];
extern "C" char vtbl_141a35330[];
extern "C" char vtbl_141a35338[];
extern "C" char vtbl_141a353c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dbd6c0(Struct_140dbd6c0_a1* src /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */) {
    Ctx ctx;
    void* propertySlots[4];
    int flags;
    char* flagsOrObject;

    ctx.ptr = object;
    ctx.tag = 8;

    void* alloc1 = (void*)object[0xA4];
    void** ctorFunctionObject = (void**)((*(void***(__fastcall**)(void*, size_t, long long))(*(char**)alloc1 + 0x50))(alloc1, 0x70, 0));
    if (ctorFunctionObject) {
        GASCFunctionObject_ctor_16080(ctorFunctionObject, (void**)&ctx, (void*)GASDateCtorFunction_GlobalCtor);
        ctorFunctionObject[0] = vtbl_141a35338;
        ctorFunctionObject[4] = vtbl_141a353c0;
        GASNameFunction_AddConstMembers(ctorFunctionObject + 4, (long long*)&ctx, (long long*)DAT_141a34ae0, 7);
    } else {
        ctorFunctionObject = nullptr;
    }

    *(unsigned char*)&src->functionFlags = 0;
    ((long long*)src)[0] = (long long)ctorFunctionObject;
    ((long long*)src)[1] = 0;

    void* alloc2 = (void*)object[0xA4];
    Struct_140dbd6c0_v7* pthis = (Struct_140dbd6c0_v7*)(*(char*(__fastcall**)(void*, size_t, long long))(*(char**)alloc2 + 0x50))(alloc2, 0xD8, 0);
    if (pthis) {
        Struct_140dbd6c0_v8* prototype = (Struct_140dbd6c0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, (void**)&ctx);
        pthis->__vftable = vtbl_141a35058;
        pthis->objectInterfaceVtable = vtbl_141a350a0;
        if (!pthis->pProto) {
            *(unsigned char*)&flags = 3;
            *(unsigned char*)propertySlots = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->objectInterfaceVtable, (long long*)&ctx, ctx.ptr + 0x50, (char*)propertySlots, (unsigned char*)&flags);
            GASValue_dtor((char*)propertySlots);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140dbd6c0_v9* unk30 = (Struct_140dbd6c0_v9*)pthis->pProto;
        if (unk30) {
            unsigned int unk10 = unk30->refCount;
            if ((unk10 & 0x3FFFFFFu) != 0) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        pthis->pProto = prototype;
        Struct_140dbd6c0_rbx_sub* rbx_sub = (Struct_140dbd6c0_rbx_sub*)&pthis->prototypeBase;
        rbx_sub->unk18 = 0;
        rbx_sub->unk08 = 0;
        rbx_sub->unk10 = 0;
        rbx_sub->unk30 = 0;
        rbx_sub->unk20 = 0;
        rbx_sub->unk28 = 0;
        rbx_sub->unk38 = 0;
        pthis->__vftable = vtbl_141a35148;
        pthis->objectInterfaceVtable = vtbl_141a35190;
        rbx_sub->vtbl = vtbl_141a35238;
        GASObject_SetConstMemberRaw((char*)rbx_sub, (char*)pthis, (long long**)&ctx, src);
        *(unsigned char*)&flagsOrObject = 1;
        pthis->__vftable = vtbl_141a35240;
        pthis->objectInterfaceVtable = vtbl_141a35288;
        rbx_sub->vtbl = vtbl_141a35330;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)rbx_sub, (long long)pthis, (long long*)&ctx, (long long*)DAT_141a34b00, (unsigned long long)&flagsOrObject);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        pthis = nullptr;
    }

    flagsOrObject = (char*)pthis;
    flags = 0x14;
    propertySlots[0] = &flags;
    propertySlots[1] = &flagsOrObject;

    unsigned char* flagBytes = (unsigned char*)&flags;
    unsigned long long h1 = (unsigned long long)flagBytes[3] * 0x1003Full + flagBytes[2];
    unsigned long long h2 = h1 * 0x1003Full + flagBytes[1];
    unsigned long long h3 = h2 * 0x1003Full + 0xB8908FFCB768F005ull + flagBytes[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)(object + 0xA0), object + 0xA0, propertySlots, h3);

    Struct_140dbd6c0_v11* heldObject = (Struct_140dbd6c0_v11*)flagsOrObject;
    if (heldObject) {
        unsigned int unk10 = heldObject->refCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            heldObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)heldObject);
        }
    }

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)object[0xAA];
    *(unsigned char*)&flags = 0;
    char* unk20 = (char*)cFunctionObject->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)propertySlots, (long long*)src);
    (*(void(__fastcall**)(char*, Ctx*, long long*, unsigned char*, int*))(unk20 + 0x50))(
        (char*)&cFunctionObject->objectInterfaceVtable,
        &ctx,
        object + 0x16,
        value,
        &flags);
    GASValue_dtor((char*)propertySlots);

    if (pthis) {
        unsigned int unk10 = pthis->RefCount;
        if ((unk10 & 0x3FFFFFFu) != 0) {
            pthis->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }

    return (long long*)src;
}
