// name: GASMatrixCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMatrixCtorFunction and GASMatrixProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da35a0: Scaleform AS3 class/instance traits and constructor setup
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140da35a0_old_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da35a0_old_2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da35a0_old_2) == 0x14, "Struct_140da35a0_old_2 layout");
}

namespace {
// Struct_140da35a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da35a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da35a0_a1) == 0x18, "Struct_140da35a0_a1 layout");
}

namespace {
// Struct_140da35a0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da35a0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da35a0_v11) == 0x14, "Struct_140da35a0_v11 layout");
}

namespace {
// Struct_140da35a0_old: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da35a0_old {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140da35a0_old) == 0x18, "Struct_140da35a0_old layout");
}

// GASCFunctionObject in sub_140da35a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140da35a0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140da35a0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASMatrixObjectGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    long long unk70;                    // 70
    long long unk78;                    // 78
    char unk80;                         // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140da35a0_v7) == 0xA8, "Struct_140da35a0_v7 layout");
}

namespace {
struct Obj {};
struct CtxPair {
    long long* ctx;
    char flag;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASMatrixCtorFunction_GlobalCtor(char* a1);  // 140da31a0

extern "C" char DAT_141a30c90[];
extern "C" char DAT_141a30df8[];
extern "C" char DAT_141a30e40[];
extern "C" char DAT_141a30ee8[];
extern "C" char DAT_141a30f30[];
extern "C" char DAT_141a30fd8[];
extern "C" char DAT_141a30fe0[];
extern "C" char DAT_141a31028[];
extern "C" char DAT_141a310d0[];
extern "C" char DAT_141a310d8[];
extern "C" char DAT_141a31160[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long* sub_140da35a0(Struct_140da35a0_a1* src /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */) {
    CtxPair stringContext;
    void* keyValues[4];
    int flags;
    char* flagsOrObject;

    typedef void*(__fastcall * AllocFn)(void*, size_t, size_t);

    void* heap1 = (void*)object[0xA4];
    stringContext.ctx = object;
    stringContext.flag = 8;
    GASCFunctionObject* functionObject = (GASCFunctionObject*)(*(AllocFn*)(*(char**)heap1 + 0x50))(heap1, 0x70, 0);
    if (functionObject) {
        GASCFunctionObject_ctor_16080((void**)functionObject, (void**)&stringContext, (void*)&GASMatrixCtorFunction_GlobalCtor);
        functionObject->__vftable = DAT_141a310d8;
        functionObject->objectInterfaceVtable = DAT_141a31160;
    } else {
        functionObject = nullptr;
    }

    *(char*)&src->functionFlags = 0;
    ((long long*)src)[0] = (long long)functionObject;
    ((long long*)src)[1] = 0;

    void* heap2 = (void*)object[0xA4];
    Struct_140da35a0_v7* pthis = (Struct_140da35a0_v7*)(*(AllocFn*)(*(char**)heap2 + 0x50))(heap2, 0xA8, 0);
    if (pthis) {
        Struct_140da35a0_old* prototype = (Struct_140da35a0_old*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, (void**)&stringContext);
        pthis->__vftable = GASMatrixObject_vftable;
        pthis->objectInterfaceVtable = GASMatrixObject_vftable_GASObjectInterface;
        if (pthis->pProto == nullptr) {
            *(unsigned char*)&flags = 3;
            *(unsigned char*)keyValues = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->objectInterfaceVtable, (long long*)&stringContext, stringContext.ctx + 0x50, (char*)keyValues, (unsigned char*)&flags);
            GASValue_dtor((char*)keyValues);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140da35a0_old_2* old = (Struct_140da35a0_old_2*)pthis->pProto;
        if (old) {
            unsigned int rc = old->refCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                old->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)old);
            }
        }
        pthis->pProto = prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->__vftable = GASPrototype_GASMatrixObject_GASEnvironment_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASMatrixObject_GASEnvironment_vftable_20;
        pthis->gasPrototypeGASMatrixObjectGASEnvironmentVtbl = GASPrototype_GASMatrixObject_GASEnvironment_vftable_68;
        GASObject_SetConstMemberRaw((char*)&pthis->gasPrototypeGASMatrixObjectGASEnvironmentVtbl, (char*)pthis, (long long**)&stringContext, src);
        *(unsigned char*)&flagsOrObject = 1;
        pthis->__vftable = DAT_141a30fe0;
        pthis->objectInterfaceVtable = DAT_141a31028;
        pthis->gasPrototypeGASMatrixObjectGASEnvironmentVtbl = DAT_141a310d0;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->gasPrototypeGASMatrixObjectGASEnvironmentVtbl, (long long)pthis, (long long*)&stringContext, (long long*)DAT_141a30c90, (unsigned long long)&flagsOrObject);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        pthis = nullptr;
    }

    flagsOrObject = (char*)pthis;
    flags = 0xD;
    keyValues[0] = &flags;
    keyValues[1] = &flagsOrObject;

    unsigned char* kb = (unsigned char*)&flags;
    unsigned long long h1 = (unsigned long long)kb[3] * 0x1003Full + (unsigned long long)kb[2];
    unsigned long long h2 = h1 * 0x1003Full + (unsigned long long)kb[1];
    unsigned long long h3 = h2 * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned long long)kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)(object + 0xA0), object + 0xA0, keyValues, h3);

    Struct_140da35a0_v11* heldObject = (Struct_140da35a0_v11*)flagsOrObject;
    if (heldObject) {
        unsigned int rc = heldObject->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            heldObject->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)heldObject);
        }
    }

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)object[0xA5];
    *(unsigned char*)&flags = 0;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)cFunctionObject->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)keyValues, (long long*)src);
    typedef void(__fastcall * VFunc50)(char*, CtxPair*, long long*, unsigned char*, int*);
    (((VFunc50)unk20->unk50))((char*)object[0xA5] + 0x20, &stringContext, object + 0xF, value, &flags);
    GASValue_dtor((char*)keyValues);

    if (pthis) {
        unsigned int rc = pthis->RefCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            pthis->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }

    return (long long*)src;
}
