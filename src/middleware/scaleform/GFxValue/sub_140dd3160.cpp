// name: GASImeCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASImeCtorFunction and GASImeProto and stores the class in the global object)
// sub_140dd3160: Scaleform GFx AS3 IMEEx class/instance registration and initialization
#include "types/GASFunctionRef.h"
#include "types/GASCFunctionObject.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_140dd3160_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3160_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3160_o) == 0x14, "Struct_140dd3160_o layout");
}

namespace {
// Struct_140dd3160_snode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_snode {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3160_snode) == 0x14, "Struct_140dd3160_snode layout");
}

namespace {
// Struct_140dd3160_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_old {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3160_old) == 0x14, "Struct_140dd3160_old layout");
}

namespace {
// Struct_140dd3160_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3160_v17) == 0x14, "Struct_140dd3160_v17 layout");
}

namespace {
// Struct_140dd3160_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_v19 {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3160_v19) == 0x28, "Struct_140dd3160_v19 layout");
}

namespace {
// Struct_140dd3160_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASGlobalContext at the same offsets
struct Struct_140dd3160_a2 {
    unsigned char _pad_0[0x520];
    long long pHeap;  // 520
    unsigned char _pad_528[0x8];
    long long SystemPackage;  // 530
};
static_assert(sizeof(Struct_140dd3160_a2) == 0x538, "Struct_140dd3160_a2 layout");
}

namespace {
// Struct_140dd3160_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dd3160_v13 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* unk68;                        // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140dd3160_v13) == 0xA8, "Struct_140dd3160_v13 layout");
}

namespace {
struct Obj;

struct Ctx {
    long long* p;
    unsigned char flags;
};

struct ValOrPair {
    void* p0;
    void* p1;
};

struct StrConstEntry {
    const char* name;
    int val;
    int pad;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObjectProto_GlobalCtor(char* fnCall);  // 140d12ea0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(GASCFunctionObject* self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char GASAsBroadcaster_InitializeInstance_b95c0(long long* stringContext, long long* pobj);  // 140db95c0

extern "C" char DAT_141a38250[];
extern "C" char DAT_141a382e0[];
extern "C" StrConstEntry DAT_141a38350[];
extern "C" char vtbl_141a384e0[];
extern "C" char vtbl_141a38528[];
extern "C" char vtbl_141a385d0[];
extern "C" char vtbl_141a38618[];
extern "C" char vtbl_141a386c0[];
extern "C" char vtbl_141a386c8[];
extern "C" char vtbl_141a38710[];
extern "C" char vtbl_141a387b8[];
extern "C" char vtbl_141a387c0[];
extern "C" char vtbl_141a38850[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140dd3160(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dd3160_a2* context /* src: GUESS (low) */) {
    Ctx ctx;
    union {
        ValOrPair vp;
        char vp_room[0x20];
    };  // stackobj: retail rsp0-0x58 next 0x40 room 0x40; sub_140d0baa0 touches 0x19 through it
    int propertyFlags;
    unsigned long long* keyObject;

    void* heap = (void*)context->pHeap;
    ctx.p = (long long*)context;
    ctx.flags = 8;

    GASCFunctionObject* functionObject = (GASCFunctionObject*)(*(void*(__fastcall**)(void*, size_t, int))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (functionObject) {
        GASCFunctionObject_ctor_16080(functionObject, (void**)&ctx, (void*)GASObjectProto_GlobalCtor);
        ((void**)functionObject)[0] = vtbl_141a387c0;
        functionObject->objectInterfaceVtable = vtbl_141a38850;
        GASAsBroadcaster_InitializeInstance_b95c0((long long*)&ctx, (long long*)&functionObject->objectInterfaceVtable);
        GASNameFunction_AddConstMembers(&functionObject->objectInterfaceVtable, (long long*)&ctx, (long long*)DAT_141a382e0, 7);

        const char* str = GASImeCtorFunction_GASNumberConstTable[0].name;
        if (str) {
            size_t idx = 0;
            do {
                *(int*)&vp.p1 = GASImeCtorFunction_GASNumberConstTable[idx].val;
                *(unsigned char*)&propertyFlags = 7;
                *(unsigned char*)&vp.p0 = 4;

                size_t len = strlen(str);
                Struct_140dd3160_snode* snode = (Struct_140dd3160_snode*)GASStringManager_CreateConstStringNode((char*)ctx.p[0x9F], str, len, 0);
                keyObject = (unsigned long long*)snode;
                ++snode->refCount;

                (*(void(__fastcall**)(void**, Ctx*, unsigned long long**, ValOrPair*, int*))((char*)functionObject->objectInterfaceVtable + 0x50))(
                    &functionObject->objectInterfaceVtable, &ctx, &keyObject, &vp, &propertyFlags);

                Obj* o = (Obj*)keyObject;
                if (--((Struct_140dd3160_o*)o)->refCount == 0)
                    GASStringNode_ReleaseNode(o);

                GASValue_dtor((char*)&vp);
                ++idx;
                str = GASImeCtorFunction_GASNumberConstTable[idx].name;
            } while (str);
        }
    } else {
        functionObject = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = functionObject;
    src->LocalFrame = nullptr;

    void* heap2 = (void*)context->pHeap;
    Struct_140dd3160_v13* protoObject = (Struct_140dd3160_v13*)(*(void*(__fastcall**)(void*, size_t, int))(*(char**)heap2 + 0x50))(heap2, 0xA8, 0);
    if (protoObject) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)context, 1);
        GASObject_ctor_10ff0((Obj*)protoObject, (void**)&ctx);
        protoObject->__vftable = vtbl_141a384e0;
        protoObject->objectInterfaceVtable = vtbl_141a38528;
        if (!protoObject->pProto) {
            *(unsigned char*)&propertyFlags = 3;
            *(unsigned char*)&vp.p0 = 0xA;
            GASObject_SetMemberRaw((long long*)&protoObject->objectInterfaceVtable, (long long*)&ctx, ctx.p + 0x50, (char*)&vp, (unsigned char*)&propertyFlags);
            GASValue_dtor((char*)&vp);
        }
        if (prototype) {
            int* rc = (int*)(prototype + 0x10);
            *rc = (*rc + 1) & 0x8FFFFFFF;
        }
        Struct_140dd3160_old* old = (Struct_140dd3160_old*)protoObject->pProto;
        if (old) {
            int rc = old->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                old->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)old);
            }
        }
        *(unsigned long long*)&protoObject->pProto = prototype;
        protoObject->unk80 = 0;
        protoObject->unk70 = 0;
        protoObject->unk78 = 0;
        protoObject->unk98 = 0;
        protoObject->unk88 = 0;
        protoObject->unk90 = 0;
        protoObject->unkA0 = 0;
        protoObject->__vftable = vtbl_141a385d0;
        protoObject->objectInterfaceVtable = vtbl_141a38618;
        protoObject->unk68 = vtbl_141a386c0;
        GASObject_SetConstMemberRaw((char*)&protoObject->unk68, (char*)protoObject, &ctx.p, src);
        *(unsigned char*)&keyObject = 1;
        protoObject->__vftable = vtbl_141a386c8;
        protoObject->objectInterfaceVtable = vtbl_141a38710;
        protoObject->unk68 = vtbl_141a387b8;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&protoObject->unk68, (long long)protoObject, (long long*)&ctx, (long long*)DAT_141a38250, (unsigned long long)&keyObject);
        protoObject->RefCount = (protoObject->RefCount + 1) & 0x8FFFFFFF;
    } else {
        protoObject = nullptr;
    }

    keyObject = (unsigned long long*)protoObject;
    propertyFlags = 0x16;
    vp.p0 = &propertyFlags;
    vp.p1 = &keyObject;

    unsigned char* kb = (unsigned char*)&propertyFlags;
    uint64_t h0 = (uint64_t)kb[3] * 0x1003Full + kb[2];
    uint64_t h1 = h0 * 0x1003Full + kb[1];
    uint64_t h2 = h1 * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned char)propertyFlags;
    long long** tbl = (long long**)((long long*)context + 0xA0);
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(tbl, tbl, (void**)&vp, h2);

    Struct_140dd3160_v17* registeredObject = (Struct_140dd3160_v17*)keyObject;
    if (registeredObject) {
        int rc = registeredObject->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            registeredObject->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)registeredObject);
        }
    }

    Struct_140dd3160_v19* systemPackage = (Struct_140dd3160_v19*)context->SystemPackage;
    *(unsigned char*)&propertyFlags = 0;
    long long packageVtable = systemPackage->objectInterface;
    unsigned char* argValue = GASValue_ctor_0baa0((unsigned char*)&vp, src);
    (*(void(__fastcall**)(long long, Ctx*, long long*, unsigned char*, int*))(packageVtable + 0x50))(
        context->SystemPackage + 0x20, &ctx, (long long*)context + 0x18, argValue, &propertyFlags);
    GASValue_dtor((char*)&vp);

    if (protoObject) {
        int rc = protoObject->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            protoObject->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)protoObject);
        }
    }

    return src;
}
