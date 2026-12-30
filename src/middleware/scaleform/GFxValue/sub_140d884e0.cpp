// name: GASLoadVarsLoaderCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASLoadVarsLoaderCtorFunction and GASLoadVarsProto and stores the class in the global object)
// sub_140d884e0: Scaleform AS2 LoadVars prototype/ctor registration
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GASValue.h"
#include "types/GASObject.h"

namespace {
// Struct_140d884e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d884e0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d884e0_unk20) == 0x58, "Struct_140d884e0_unk20 layout");
}

namespace {
// Struct_140d884e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d884e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d884e0_a1) == 0x18, "Struct_140d884e0_a1 layout");
}

namespace {
// Struct_140d884e0_baseProto: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d884e0_baseProto {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d884e0_baseProto) == 0x14, "Struct_140d884e0_baseProto layout");
}

// GASObject in sub_140d884e0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d884e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d884e0_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d884e0_p) == 0x14, "Struct_140d884e0_p layout");
}

namespace {
// Struct_140d884e0_proto: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d884e0_proto {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    GASObject* pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned long long bytesLoaded;           // 68  src: GUESS (low)
    unsigned long long bytesTotal;           // 70  src: GUESS (low)
    void* membersVtable;                        // 78  src: GUESS (low)
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140d884e0_proto) == 0xB8, "Struct_140d884e0_proto layout");
}

namespace {
struct Obj;
struct EnvRef {
    long long* env;
    unsigned char flags;
};
}

extern "C" char vtbl_141a2ebd0[];
extern "C" char vtbl_141a2ec58[];
extern "C" char vtbl_141a2e8f0[];
extern "C" char vtbl_141a2e938[];
extern "C" char vtbl_141a2e9e0[];
extern "C" char vtbl_141a2ea28[];
extern "C" char vtbl_141a2ead0[];
extern "C" char vtbl_141a2ead8[];
extern "C" char vtbl_141a2eb20[];
extern "C" char vtbl_141a2ebc8[];
extern "C" char DAT_141a2e860[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" GASValue* GASValue_ctor_0bc20(char* self, void** str, void* owner);  // 140d0bc20
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void LoadVars_Load(char* self);  // 140d87af0
extern "C" void GASLoadVarsLoaderCtorFunction_GlobalCtor(char* self);  // 140d87ef0

extern "C" long long* sub_140d884e0(Struct_140d884e0_a1* src /* src: GUESS (medium) */, long long* environment /* src: GUESS (medium) */) {
    EnvRef envRef;
    void* kv[4];
    unsigned char val[32];
    int key;
    char* protoSlot;
    unsigned char propFlags;
    unsigned long long* strOnData;

    envRef.env = environment;
    envRef.flags = 8;

    void* heap = (void*)environment[0xA4];
    void** fnObj = (void**)(*(void* (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (fnObj) {
        GASCFunctionObject_ctor_16080(fnObj, (void**)&envRef, (void*)GASLoadVarsLoaderCtorFunction_GlobalCtor);
        fnObj[0] = vtbl_141a2ebd0;
        fnObj[4] = vtbl_141a2ec58;
    } else {
        fnObj = nullptr;
    }

    *(unsigned char*)&src->functionFlags = 0;
    ((long long*)src)[0] = (long long)fnObj;
    ((long long*)src)[1] = 0;

    heap = (void*)environment[0xA4];
    Struct_140d884e0_proto* proto = (Struct_140d884e0_proto*)(*(void* (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0xB8, 0);
    if (proto) {
        Struct_140d884e0_baseProto* baseProto = (Struct_140d884e0_baseProto*)GASGlobalContext_GetPrototype((char*)environment, 1);
        GASObject_ctor_10ff0((Obj*)proto, (void**)&envRef);
        proto->__vftable = vtbl_141a2e8f0;
        proto->objectInterfaceVtable = vtbl_141a2e938;
        if (!proto->pProto) {
            *(unsigned char*)&key = 3;
            *(unsigned char*)kv = 0xA;
            GASObject_SetMemberRaw((long long*)&proto->objectInterfaceVtable, (long long*)&envRef, envRef.env + 0x50, (char*)kv, (unsigned char*)&key);
            GASValue_dtor((char*)kv);
        }
        if (baseProto) {
            baseProto->refCount = (baseProto->refCount + 1) & 0x8FFFFFFFu;
        }
        GASObject* oldProto = proto->pProto;
        if (oldProto) {
            unsigned int rc = oldProto->RefCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                oldProto->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
            }
        }
        *(unsigned long long*)&proto->pProto = (unsigned long long)baseProto;
        proto->bytesLoaded = 0xBFF0000000000000ULL;
        proto->bytesTotal = 0xBFF0000000000000ULL;
        proto->unk90 = 0;
        proto->unk80 = 0;
        proto->unk88 = 0;
        proto->unkA8 = 0;
        proto->unk98 = 0;
        proto->unkA0 = 0;
        proto->unkB0 = 0;
        proto->__vftable = vtbl_141a2e9e0;
        proto->objectInterfaceVtable = vtbl_141a2ea28;
        proto->membersVtable = vtbl_141a2ead0;
        GASObject_SetConstMemberRaw((char*)&proto->membersVtable, (char*)proto, (long long**)&envRef, src);
        *(unsigned char*)&protoSlot = 1;
        proto->__vftable = vtbl_141a2ead8;
        proto->objectInterfaceVtable = vtbl_141a2eb20;
        proto->membersVtable = vtbl_141a2ebc8;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&proto->membersVtable, (long long)proto, (long long*)&envRef, (long long*)DAT_141a2e860, (unsigned long long)&protoSlot);
        propFlags = 1;
        GASValue* fnVal = GASValue_ctor_0bc20((char*)val, (void**)&envRef, (void*)LoadVars_Load);
        strOnData = GASStringManager_CreateConstStringNode((char*)envRef.env[0x9F], "onData", 6, 0);
        ++*((unsigned int*)strOnData + 4);
        (*(void (**)(char*, EnvRef*, unsigned long long**, void*, unsigned char*))((Struct_140d884e0_unk20*)proto->objectInterfaceVtable)->unk50)(
            (char*)&proto->objectInterfaceVtable, &envRef, &strOnData, fnVal, &propFlags);
        unsigned long long* s = strOnData;
        if (--*((unsigned int*)s + 4) == 0) {
            GASStringNode_ReleaseNode((Obj*)s);
        }
        GASValue_dtor((char*)val);
        proto->RefCount = (proto->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        proto = nullptr;
    }

    protoSlot = (char*)proto;
    key = 0x1F;
    kv[0] = &key;
    kv[1] = &protoSlot;
    const unsigned char* kb = (const unsigned char*)&key;
    unsigned long long h = (((unsigned long long)kb[3] * 0x1003Full + kb[2]) * 0x1003Full + kb[1]) * 0x1003Full + 0xB8908FFCB768F005ULL + kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)(environment + 0xA0), environment + 0xA0, kv, h);

    Struct_140d884e0_p* p = (Struct_140d884e0_p*)protoSlot;
    if (p) {
        unsigned int rc = p->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            p->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }

    GASCFunctionObject* globalObj = (GASCFunctionObject*)environment[0xAA];
    *(unsigned char*)&key = 0;
    Struct_140d17a90* globalVtbl = (Struct_140d17a90*)globalObj->objectInterfaceVtable;
    unsigned char* ctorVal = GASValue_ctor_0baa0(val, (long long*)src);
    (((void (*)(char*, EnvRef*, long long*, unsigned char*, int*))globalVtbl->unk50))(
        (char*)&globalObj->objectInterfaceVtable, &envRef, environment + 0x21, ctorVal, &key);
    GASValue_dtor((char*)val);

    if (proto) {
        unsigned int rc = proto->RefCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            proto->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)proto);
        }
    }

    return (long long*)src;
}
