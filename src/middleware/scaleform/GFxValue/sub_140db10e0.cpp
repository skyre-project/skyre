// name: GASStageCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 4 matched callees agree; declared static GASFunctionRef GASStageCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db10e0 -- Scaleform AS2 global-context helper: allocates a 0x78-byte object (sub_140daff60), then builds a
// 0xa8-byte multiple-inheritance object (primary vtbl +0, secondary +0x20, virtual-base subobject +0x68), registers it
// in the context's hash table (ctx+0x500) under key 0x12 and hands it to the registry vfunc (+0x50) of ctx[0xaa]+0x20.
// Writes {obj78, 0, 0(byte)} into a1; returns a1.
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140db10e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db10e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db10e0_a1) == 0x11, "Struct_140db10e0_a1 layout");
}

namespace {
// Struct_140db10e0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140db10e0_a2 {
    unsigned char _pad_0[0xA0];
    unsigned char builtinNames[0x460];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char classRegistry[0x18];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long pMovieRoot;                   // 518
    void* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140db10e0_a2) == 0x558, "Struct_140db10e0_a2 layout");
}

namespace {
// Struct_140db10e0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db10e0_v13 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db10e0_v13) == 0x28, "Struct_140db10e0_v13 layout");
}

namespace {
// Struct_140db10e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db10e0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db10e0_v8) == 0x14, "Struct_140db10e0_v8 layout");
}

namespace {
// Struct_140db10e0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db10e0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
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
static_assert(sizeof(Struct_140db10e0_v7) == 0xA8, "Struct_140db10e0_v7 layout");
}
extern "C" long long* GASStageCtorFunction_ctor(long long* self, void* stringContext, long long movieRoot);  // 140daff60
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GASObject_ctor_10ff0(char* self, void* src);  // 140d10ff0
extern "C" unsigned char GASObject_SetMemberRaw(char* objectInterface, void* strings, char* name, void* value, void* propertyFlags);  // 140d14300
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, void* strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* self, char* owner, void* stringContext, void* tbl, void* flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* pt, char* ctx, void* kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(void* self, void* src);  // 140d0baa0

extern "C" char vtbl_141a32ca0[];
extern "C" char vtbl_141a32ce8[];
extern "C" char vtbl_141a32d90[];
extern "C" char vtbl_141a32dd8[];
extern "C" char vtbl_141a32e80[];
extern "C" char vtbl_141a32e88[];
extern "C" char vtbl_141a32ed0[];
extern "C" char vtbl_141a32f78[];
extern "C" char DAT_141a32c10[];

namespace {
// {ctx, type byte} lives in one stack slot pair ([rbp-0x30], [rbp-0x28]); callees receive its address.
struct CtxRef {
    char* ctx;
    unsigned char type;
};
inline void relRef(char* p) {
    if (p) {
        int c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" long long* sub_140db10e0(Struct_140db10e0_a1* src /* src: GUESS (medium) */, Struct_140db10e0_a2* object /* src: GUESS (low) */) {
    CtxRef ref;
    ref.ctx = (char*)object;
    ref.type = 8;
    void* heap = object->pHeap;
    long long* o78 = ((long long* (*)(void*, long long, long long))(*(void***)heap)[0xa])(heap, 0x78, 0);
    long long* stageCtorFunction;
    if (o78)
        stageCtorFunction = GASStageCtorFunction_ctor(o78, &ref, object->pMovieRoot);
    else
        stageCtorFunction = 0;
    src->functionFlags = 0;
    ((long long*)src)[0] = (long long)stageCtorFunction;
    ((long long*)src)[1] = 0;

    void* heap2 = object->pHeap;
    Struct_140db10e0_v7* pthis = (Struct_140db10e0_v7*)((char* (*)(void*, long long, long long))(*(void***)heap2)[0xa])(heap2, 0xa8, 0);
    long long vals[4];  // Value temp (rbp-0x20); later reused as {&key, &obj} pair
    union {
        int i;
        unsigned char b;
    } flags;  // rbp+0x30
    union {
        char* p;
        unsigned char b;
    } propertyFlags;  // rbp+0x38
    if (pthis) {
        Struct_140db10e0_v8* prototype = (Struct_140db10e0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((char*)pthis, &ref);
        pthis->__vftable = vtbl_141a32ca0;
        pthis->objectInterfaceVtable = vtbl_141a32ce8;
        if (!pthis->pProto) {
            flags.b = 3;
            *(unsigned char*)vals = 0xa;
            GASObject_SetMemberRaw((char*)&pthis->objectInterfaceVtable, &ref, ref.ctx + 0x280, vals, &flags);
            GASValue_dtor(vals);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
        relRef((char*)pthis->pProto);
        pthis->pProto = prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->__vftable = vtbl_141a32d90;
        pthis->objectInterfaceVtable = vtbl_141a32dd8;
        pthis->unk68 = vtbl_141a32e80;
        GASObject_SetConstMemberRaw((char*)&pthis->unk68, (char*)pthis, &ref, src);
        propertyFlags.b = 1;
        pthis->__vftable = vtbl_141a32e88;
        pthis->objectInterfaceVtable = vtbl_141a32ed0;
        pthis->unk68 = vtbl_141a32f78;
        GASPrototypeBase_InitFunctionMembers((char*)&pthis->unk68, (char*)pthis, &ref, DAT_141a32c10, &propertyFlags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }
    propertyFlags.p = (char*)pthis;
    flags.i = 0x12;
    vals[0] = (long long)&flags;
    vals[1] = (long long)&propertyFlags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->classRegistry, (char*)&object->classRegistry, vals, 0xB8908FFCB768F017ull);
    relRef(propertyFlags.p);

    Struct_140db10e0_v13* unk550 = (Struct_140db10e0_v13*)object->pGlobal;
    flags.b = 0;
    void** vt = (void**)unk550->objectInterface;
    unsigned char* value = GASValue_ctor_0baa0(vals, src);
    ((void (*)(char*, void*, char*, void*, void*))vt[0xa])((char*)&unk550->objectInterface, &ref, (char*)&object->builtinNames, value, &flags);
    GASValue_dtor(vals);
    relRef((char*)pthis);
    return (long long*)src;
}
