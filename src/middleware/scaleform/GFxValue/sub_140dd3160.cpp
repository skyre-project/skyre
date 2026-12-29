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
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dd3160_o) == 0x14, "Struct_140dd3160_o layout");
}

namespace {
// Struct_140dd3160_snode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_snode {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dd3160_snode) == 0x14, "Struct_140dd3160_snode layout");
}

namespace {
// Struct_140dd3160_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_old {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dd3160_old) == 0x14, "Struct_140dd3160_old layout");
}

namespace {
// Struct_140dd3160_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_v17 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dd3160_v17) == 0x14, "Struct_140dd3160_v17 layout");
}

namespace {
// Struct_140dd3160_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3160_v19 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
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
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long p2, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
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
extern "C" GASFunctionRef* sub_140dd3160(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dd3160_a2* a2) {
    Ctx ctx;
    union {
        ValOrPair vp;
        char vp_room[0x20];
    };  // stackobj: retail rsp0-0x58 next 0x40 room 0x40; sub_140d0baa0 touches 0x19 through it
    int v28;
    unsigned long long* v29;

    void* heap = (void*)a2->pHeap;
    ctx.p = (long long*)a2;
    ctx.flags = 8;

    GASCFunctionObject* v6 = (GASCFunctionObject*)(*(void*(__fastcall**)(void*, size_t, int))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (v6) {
        GASCFunctionObject_ctor_16080(v6, (void**)&ctx, (void*)GASObjectProto_GlobalCtor);
        ((void**)v6)[0] = vtbl_141a387c0;
        v6->objectInterfaceVtable = vtbl_141a38850;
        GASAsBroadcaster_InitializeInstance_b95c0((long long*)&ctx, (long long*)&v6->objectInterfaceVtable);
        GASNameFunction_AddConstMembers(&v6->objectInterfaceVtable, (long long*)&ctx, (long long*)DAT_141a382e0, 7);

        const char* str = GASImeCtorFunction_GASNumberConstTable[0].name;
        if (str) {
            size_t idx = 0;
            do {
                *(int*)&vp.p1 = GASImeCtorFunction_GASNumberConstTable[idx].val;
                *(unsigned char*)&v28 = 7;
                *(unsigned char*)&vp.p0 = 4;

                size_t len = strlen(str);
                Struct_140dd3160_snode* snode = (Struct_140dd3160_snode*)GASStringManager_CreateConstStringNode((char*)ctx.p[0x9F], str, len, 0);
                v29 = (unsigned long long*)snode;
                ++snode->unk10;

                (*(void(__fastcall**)(void**, Ctx*, unsigned long long**, ValOrPair*, int*))((char*)v6->objectInterfaceVtable + 0x50))(
                    &v6->objectInterfaceVtable, &ctx, &v29, &vp, &v28);

                Obj* o = (Obj*)v29;
                if (--((Struct_140dd3160_o*)o)->unk10 == 0)
                    GASStringNode_ReleaseNode(o);

                GASValue_dtor((char*)&vp);
                ++idx;
                str = GASImeCtorFunction_GASNumberConstTable[idx].name;
            } while (str);
        }
    } else {
        v6 = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = v6;
    src->LocalFrame = nullptr;

    void* heap2 = (void*)a2->pHeap;
    Struct_140dd3160_v13* v13 = (Struct_140dd3160_v13*)(*(void*(__fastcall**)(void*, size_t, int))(*(char**)heap2 + 0x50))(heap2, 0xA8, 0);
    if (v13) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)a2, 1);
        GASObject_ctor_10ff0((Obj*)v13, (void**)&ctx);
        v13->__vftable = vtbl_141a384e0;
        v13->objectInterfaceVtable = vtbl_141a38528;
        if (!v13->pProto) {
            *(unsigned char*)&v28 = 3;
            *(unsigned char*)&vp.p0 = 0xA;
            GASObject_SetMemberRaw((long long*)&v13->objectInterfaceVtable, (long long*)&ctx, ctx.p + 0x50, (char*)&vp, (unsigned char*)&v28);
            GASValue_dtor((char*)&vp);
        }
        if (prototype) {
            int* rc = (int*)(prototype + 0x10);
            *rc = (*rc + 1) & 0x8FFFFFFF;
        }
        Struct_140dd3160_old* old = (Struct_140dd3160_old*)v13->pProto;
        if (old) {
            int rc = old->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                old->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)old);
            }
        }
        *(unsigned long long*)&v13->pProto = prototype;
        v13->unk80 = 0;
        v13->unk70 = 0;
        v13->unk78 = 0;
        v13->unk98 = 0;
        v13->unk88 = 0;
        v13->unk90 = 0;
        v13->unkA0 = 0;
        v13->__vftable = vtbl_141a385d0;
        v13->objectInterfaceVtable = vtbl_141a38618;
        v13->unk68 = vtbl_141a386c0;
        GASObject_SetConstMemberRaw((char*)&v13->unk68, (char*)v13, &ctx.p, src);
        *(unsigned char*)&v29 = 1;
        v13->__vftable = vtbl_141a386c8;
        v13->objectInterfaceVtable = vtbl_141a38710;
        v13->unk68 = vtbl_141a387b8;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&v13->unk68, (long long)v13, (long long*)&ctx, (long long*)DAT_141a38250, (unsigned long long)&v29);
        v13->RefCount = (v13->RefCount + 1) & 0x8FFFFFFF;
    } else {
        v13 = nullptr;
    }

    v29 = (unsigned long long*)v13;
    v28 = 0x16;
    vp.p0 = &v28;
    vp.p1 = &v29;

    unsigned char* kb = (unsigned char*)&v28;
    uint64_t h0 = (uint64_t)kb[3] * 0x1003Full + kb[2];
    uint64_t h1 = h0 * 0x1003Full + kb[1];
    uint64_t h2 = h1 * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned char)v28;
    long long** tbl = (long long**)((long long*)a2 + 0xA0);
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(tbl, tbl, (void**)&vp, h2);

    Struct_140dd3160_v17* v17 = (Struct_140dd3160_v17*)v29;
    if (v17) {
        int rc = v17->unk10;
        if ((rc & 0x3FFFFFF) != 0) {
            v17->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)v17);
        }
    }

    Struct_140dd3160_v19* systemPackage = (Struct_140dd3160_v19*)a2->SystemPackage;
    *(unsigned char*)&v28 = 0;
    long long v20 = systemPackage->unk20;
    unsigned char* v21 = GASValue_ctor_0baa0((unsigned char*)&vp, src);
    (*(void(__fastcall**)(long long, Ctx*, long long*, unsigned char*, int*))(v20 + 0x50))(
        a2->SystemPackage + 0x20, &ctx, (long long*)a2 + 0x18, v21, &v28);
    GASValue_dtor((char*)&vp);

    if (v13) {
        int rc = v13->RefCount;
        if ((rc & 0x3FFFFFF) != 0) {
            v13->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)v13);
        }
    }

    return src;
}
