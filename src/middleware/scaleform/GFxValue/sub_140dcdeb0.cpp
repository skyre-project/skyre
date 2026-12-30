// name: GASSharedObjectCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645, 4 matched callees agree; declared GASFunctionRef GASSharedObjectCtorFunction::Register(GASGlobalContext *))
// sub_140dcdeb0: constructs and registers Scaleform AS3 class/instance prototype objects
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionRef.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140dcdeb0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcdeb0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dcdeb0_vtbl) == 0x58, "Struct_140dcdeb0_vtbl layout");
}

namespace {
// Struct_140dcdeb0_oldParent_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcdeb0_oldParent_2 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcdeb0_oldParent_2) == 0x14, "Struct_140dcdeb0_oldParent_2 layout");
}

namespace {
// Struct_140dcdeb0_tmpObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcdeb0_tmpObj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcdeb0_tmpObj) == 0x14, "Struct_140dcdeb0_tmpObj layout");
}

namespace {
// Struct_140dcdeb0_oldParent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcdeb0_oldParent {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dcdeb0_oldParent) == 0x18, "Struct_140dcdeb0_oldParent layout");
}

namespace {
// Struct_140dcdeb0_proto: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dcdeb0_proto {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    void* prototypeBase;                        // 78  src: GUESS (medium)
    long long unk80;                    // 80
    long long unk88;                    // 88
    char unk90;                         // 90
    unsigned char _pad_91[0x7];
    long long unk98;                    // 98
    long long unkA0;                    // A0
    char unkA8;                         // A8
    unsigned char _pad_A9[0x7];
    long long unkB0;  // B0
};
static_assert(sizeof(Struct_140dcdeb0_proto) == 0xB8, "Struct_140dcdeb0_proto layout");
}

namespace {
struct Obj;
struct CtxPair {
    long long* ctx;
    char flag;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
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
extern "C" void GASSharedObjectCtorFunction_GlobalCtor(char* self);  // 140dcda50

extern "C" long long DAT_141a376c0[];
extern "C" long long DAT_141a37700[];
extern "C" char vtbl_141a37768[];
extern "C" char vtbl_141a377b0[];
extern "C" char vtbl_141a37858[];
extern "C" char vtbl_141a378a0[];
extern "C" char vtbl_141a37948[];
extern "C" char vtbl_141a37950[];
extern "C" char vtbl_141a37998[];
extern "C" char vtbl_141a37a40[];
extern "C" char vtbl_141a37a58[];
extern "C" char vtbl_141a37ae0[];

extern "C" long long* sub_140dcdeb0(GASFunctionRef* src /* src: GUESS (medium) */, GASGlobalContext* globalContext /* src: GUESS (medium) */) {
    CtxPair ctx;
    union {
        unsigned char bytes[32];
        void* ptrs[4];
    } val;
    int keySlot;
    char* objSlot;

    GMemoryHeap* heap = globalContext->pHeap;
    ctx.ctx = (long long*)globalContext;
    ctx.flag = 8;

    typedef void*(__fastcall * AllocFn)(void*, size_t, size_t);
    void** inst = (void**)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x78, 0);
    if (inst) {
        GASCFunctionObject_ctor_16080(inst, (void**)&ctx, (void*)GASSharedObjectCtorFunction_GlobalCtor);
        inst[0] = vtbl_141a37a58;
        inst[4] = vtbl_141a37ae0;
        inst[14] = 0;
        GASNameFunction_AddConstMembers(inst + 4, (long long*)&ctx, DAT_141a37700, 7);
    } else {
        inst = 0;
    }

    src->Flags = 0;
    *(long long*)&src->Function = (long long)inst;
    src->LocalFrame = 0;

    heap = globalContext->pHeap;
    Struct_140dcdeb0_proto* proto = (Struct_140dcdeb0_proto*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xB8, 0);
    if (proto) {
        Struct_140dcdeb0_oldParent* parent = (Struct_140dcdeb0_oldParent*)GASGlobalContext_GetPrototype((char*)globalContext, 1);
        GASObject_ctor_10ff0((Obj*)proto, (void**)&ctx);
        proto->__vftable = vtbl_141a37768;
        proto->objectInterfaceVtable = vtbl_141a377b0;
        GString_ctor_fc9d0(&proto->unk68);
        GString_ctor_fc9d0(&proto->unk70);
        if (proto->pProto == 0) {
            Struct_140dcdeb0_vtbl* vtbl = (Struct_140dcdeb0_vtbl*)proto->objectInterfaceVtable;
            *(unsigned char*)&keySlot = 3;
            val.bytes[0] = 0xA;
            typedef void(__fastcall * VFunc50)(char*, CtxPair*, long long*, void*, int*);
            (*(VFunc50*)vtbl->unk50)((char*)&proto->objectInterfaceVtable, &ctx, ctx.ctx + 0x50, &val, &keySlot);
            GASValue_dtor((char*)&val);
        }
        if (parent) {
            parent->refCount = (parent->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140dcdeb0_oldParent_2* oldParent = (Struct_140dcdeb0_oldParent_2*)proto->pProto;
        if (oldParent) {
            unsigned int rc = oldParent->refCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                oldParent->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)oldParent);
            }
        }
        proto->pProto = parent;
        proto->unk90 = 0;
        proto->unk80 = 0;
        proto->unk88 = 0;
        proto->unkA8 = 0;
        proto->unk98 = 0;
        proto->unkA0 = 0;
        proto->unkB0 = 0;
        proto->__vftable = vtbl_141a37858;
        proto->objectInterfaceVtable = vtbl_141a378a0;
        proto->prototypeBase = vtbl_141a37948;
        GASObject_SetConstMemberRaw((char*)&proto->prototypeBase, (char*)proto, (long long**)&ctx, src);
        *(unsigned char*)&objSlot = 1;
        proto->__vftable = vtbl_141a37950;
        proto->objectInterfaceVtable = vtbl_141a37998;
        proto->prototypeBase = vtbl_141a37a40;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&proto->prototypeBase, (long long)proto, (long long*)&ctx, DAT_141a376c0, (unsigned long long)&objSlot);
        proto->RefCount = (proto->RefCount + 1) & 0x8FFFFFFFu;
    } else {
        proto = 0;
    }

    objSlot = (char*)proto;
    keySlot = 0x2C;
    val.ptrs[0] = &keySlot;
    val.ptrs[1] = &objSlot;

    unsigned char* kb = (unsigned char*)&keySlot;
    unsigned long long h = (unsigned long long)kb[3] * 0x1003Full + (unsigned long long)kb[2];
    h = h * 0x1003Full + (unsigned long long)kb[1];
    h = h * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned long long)kb[0];

    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)globalContext + 0xA0), (long long*)globalContext + 0xA0, val.ptrs, h);

    Struct_140dcdeb0_tmpObj* tmpObj = (Struct_140dcdeb0_tmpObj*)objSlot;
    if (tmpObj) {
        unsigned int rc = tmpObj->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            tmpObj->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)tmpObj);
        }
    }

    GASCFunctionObject* target = (GASCFunctionObject*)globalContext->pGlobal;
    *(unsigned char*)&keySlot = 0;
    Struct_140dcdeb0_vtbl* targetVtbl = (Struct_140dcdeb0_vtbl*)target->objectInterfaceVtable;
    unsigned char* vptr = GASValue_ctor_0baa0(val.bytes, src);
    typedef void(__fastcall * VFunc50Target)(char*, CtxPair*, long long*, unsigned char*, int*);
    (*(VFunc50Target*)targetVtbl->unk50)((char*)&target->objectInterfaceVtable, &ctx, (long long*)globalContext + 0x2E, vptr, &keySlot);
    GASValue_dtor((char*)&val);

    if (proto) {
        unsigned int rc = proto->RefCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            proto->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)proto);
        }
    }

    return (long long*)src;
}
