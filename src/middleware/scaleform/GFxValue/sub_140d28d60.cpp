// name: GASGlobalContext::Init  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.378, 8 matched callees agree; declared void GASGlobalContext::Init(GFxMovieRoot *))
// sub_140d28d60: Scaleform AS2 global context initialization and built-in class/package registration
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASGlobalContext.h"
#include "types/GASObject.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASValue.h"
#include "types/GASObjectCtorFunction.h"
#include "types/GASCFunctionObject.h"
#include "types/GVClass_141a290c0.h"
#include "types/GASFunctionRef.h"
#include "global_names.h"  // global names

namespace {
// Struct_RegBuiltinMethod_a4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RegBuiltinMethod_a4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_RegGlobalProp_globalObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RegGlobalProp_globalObj {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_RegClass_namePtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RegClass_namePtr {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned int unk14;                 // 14
};
}

namespace {
// Struct_RegClassLast_namePtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RegClassLast_namePtr {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned int unk14;                 // 14
};
}

namespace {
// Struct_140d28d60_fn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d28d60_fn {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28d60_fn) == 0x28, "Struct_140d28d60_fn layout");
}

namespace {
// Struct_140d28d60_gFinal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28d60_gFinal {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d28d60_gFinal) == 0x14, "Struct_140d28d60_gFinal layout");
}

// GASCFunctionObject in sub_140d28d60: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" GASValue* GASValue_ctor_0bc20(char* self, void** str, void* owner);  // 140d0bc20
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASObjectCtorFunction* GASObjectCtorFunction_ctor(void** ctorFunction, long long str);  // 140d111a0
extern "C" char* GASObjectProto_ctor_11220(char* p, void** stringContext, void* src);  // 140d11220
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void** GASFunctionCtorFunction_ctor(void** self, void** stringContext);  // 140d16170
extern "C" char* GASFunctionProto_ctor(char* self, long long** stringContext, void* prototype, void* constructor, char initFuncs);  // 140d16250
extern "C" void GAS_GlobalIMECommand(char* fnCall);  // 140d199d0
extern "C" void GAS_SetIMECandidateListStyle(char* fn);  // 140d19af0
extern "C" void GAS_GlobalGetIMECandidateListStyle(char* fn);  // 140d1a140
extern "C" void GAS_GetInputLanguage(char* self);  // 140d1a800
extern "C" long long GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(long long* self, void* pmemAddr, long long** a3, unsigned long long hashValue);  // 140d1b680
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" GVClass_141a290c0* GASGlobalObject_ctor(void* self, void* environment);  // 140d1c3d0
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" GASObject* GASGlobalContext_AddPackage(void** envHolder, void* root, long long prototype, const char* path);  // 140d1dc00
extern "C" void GAS_GlobalScreenToWorld(char* fnCall);  // 140d26240
extern "C" long long GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(long long* self, long long* key);  // 140d27330
extern "C" const char* GASGlobalContext_InitStandardMembers(char* self);  // 140d35bc0
extern "C" char* GASMovieClipProto_ctor(char* self, void** stringContext, void* prototype, void* constructor);  // 140d59f20
extern "C" void GASMovieClipCtorFunction_GlobalCtor(char* fnCall);  // 140d62970
extern "C" GASFunctionRef* GASArrayCtorFunction_Register(char* functionRef, char* a2);  // 140d6cea0
extern "C" GASFunctionRef* GASMovieClipLoaderCtorFunction_Register(char* functionRef, char* a2);  // 140d86330
extern "C" char* GASLoadVarsLoaderCtorFunction_Register(char* src, char* environment);  // 140d884e0
extern "C" GASFunctionRef* GASTextFieldCtorFunction_Register(char* constructor, char* a2);  // 140d989c0
extern "C" long long* GASColorCtorFunction_Register(long long* functionRef, char* a2);  // 140da0780
extern "C" char* GASMatrixCtorFunction_Register(char* src, char* a2);  // 140da35a0
extern "C" GASFunctionRef* GASColorTransformCtorFunction_Register(char* constructor, long long* globalContext);  // 140da58b0
extern "C" GASFunctionRef* GASRectangleCtorFunction_Register(char* constructor, long long* globalContext);  // 140da9250
extern "C" GASFunctionRef* GASTransformCtorFunction_Register(char* constructor, long long* globalContext);  // 140dab1b0
extern "C" GASFunctionRef* GASBitmapDataCtorFunction_Register(char* src, char* a2);  // 140dacb80
extern "C" GASFunctionRef* GASPointCtorFunction_Register(char* src, char* globalContext);  // 140daf5c0
extern "C" long long* GASStageCtorFunction_Register(long long* src, char* a2);  // 140db10e0
extern "C" GASFunctionRef* GASStringCtorFunction_Register(char* functionRef, char* a2);  // 140db3970
extern "C" GASFunctionRef* GASNumberCtorFunction_Register(char* src, long long* environment);  // 140db5370
extern "C" GASFunctionRef* GASBooleanCtorFunction_Register(char* functionRef, long long* a2);  // 140db66f0
extern "C" GASFunctionRef* GASMathCtorFunction_Register(char* functionRef, long long* a2);  // 140db7eb0
extern "C" GASFunctionRef* GASAsBroadcasterCtorFunction_Register_b98b0(char* functionRef, char* a2);  // 140db98b0
extern "C" char* GASDateCtorFunction_Register(char* src, char* a2);  // 140dbd6c0
extern "C" char* GASKeyCtorFunction_ctor(char* self, void** stringContext, void* proot);  // 140dbe490
extern "C" char* GASKeyProto_ctor(char* self, long long* stringContext, char* pprototype, long long* constructor);  // 140dbed70
extern "C" GASFunctionRef* GASMouseCtorFunction_Register(char* functionRef, long long* a2);  // 140dc1600
extern "C" long long* GASExternalInterfaceCtorFunction_Register(long long* functionRef, char* a2);  // 140dc2dc0
extern "C" GASFunctionRef* GASSelectionCtorFunction_Register(long long functionRef, long long* a2);  // 140dc5de0
extern "C" char* GASAmpMarkerCtorFunction_Register(char* src, char* a2);  // 140dc6e90
extern "C" long long* GASTextFormatCtorFunction_Register(long long* functionRef, char* a2);  // 140dc92d0
extern "C" char* GASSharedObjectCtorFunction_Register(char* src, char* globalContext);  // 140dcdeb0
extern "C" char* GASTextSnapshotCtorFunction_Register(char* src, char* a2);  // 140dd0d50
extern "C" GASFunctionRef* GASImeCtorFunction_Register(char* src, char* a2);  // 140dd3160
extern "C" GASFunctionRef* GASButtonCtorFunction_Register(long long constructor, long long* globalContext);  // 140ddad10
extern "C" GASFunctionRef* GASCapabilitiesCtorFunction_Register(char* functionRef, char* a2);  // 140ddd050
extern "C" GASBitmapFilterCtorFunction* GASBitmapFilterCtorFunction_Register(char* src, char* a2);  // 140dddd70
extern "C" GASFunctionRef* GASDropShadowFilterCtorFunction_Register(char* src, char* a2);  // 140ddf870
extern "C" GASFunctionRef* GASGlowFilterCtorFunction_Register(char* src, char* a2);  // 140de1380
extern "C" GASFunctionRef* GASBlurFilterCtorFunction_Register(char* functionRef, char* a2);  // 140de2820
extern "C" GASFunctionRef* GASBevelFilterCtorFunction_Register(char* src, char* a2);  // 140de4490
extern "C" GASFunctionRef* GASColorMatrixFilterCtorFunction_Register(char* functionRef, long long* a2);  // 140de5d80

extern "C" char vtbl_141a28d58[];
extern "C" char vtbl_141a28de0[];
extern "C" char vtbl_141a291c8[];
extern "C" char vtbl_141a23598[];
extern "C" long long DAT_1420cceb0[];

namespace {

struct Context {
    int64_t* pContext;
    uint8_t flags;
};

struct FuncRef {
    void* fn;
    char* localFrame;
    uint8_t flags;
};

struct Pair210 {
    void* a;
    void* b;
};

struct Val212 {
    void* a;
    void* b;
    char pad[16];
};

struct Visitor {
    void* vtbl;
    char* obj;
    void* ctx;
};

typedef void*(__fastcall* AllocFn)(void* heap, size_t size, size_t align);
typedef void(__fastcall* Init68Fn1)(void* self, void* ctx, void* arg3);
typedef void(__fastcall* SetMemberFn)(void* self, void* ctx, void* name, void* val, void* flags);
typedef void(__fastcall* VisitFn)(void* self, void* ctx, void* visitor, uint32_t mask, uint64_t arg5);

__forceinline void ReleaseRef(char* p) {
    if (p) {
        int v = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((v & 0x3FFFFFF) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}

__forceinline void ReleaseFuncRef(FuncRef& fr) {
    uint8_t f = fr.flags;
    if ((f & 2) == 0) {
        char* p = (char*)fr.fn;
        if (p) {
            int v = *(int*)&((GRefCountBaseGC_323*)p)->RefCount;
            if ((v & 0x3FFFFFF) != 0) {
                *(int*)&((GRefCountBaseGC_323*)p)->RefCount = v - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
                f = fr.flags;
            }
        }
    }
    fr.fn = nullptr;
    if ((f & 1) == 0) {
        char* p = fr.localFrame;
        if (p) {
            int v = *(int*)&((GRefCountBaseGC_323*)p)->RefCount;
            if ((v & 0x3FFFFFF) != 0) {
                *(int*)&((GRefCountBaseGC_323*)p)->RefCount = v - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
    fr.localFrame = nullptr;
}

__forceinline unsigned long long HashInt(int* pVal) {
    unsigned char* p = (unsigned char*)pVal;
    unsigned long long h = (unsigned long long)p[3] * 0x1003F + p[2];
    h = h * 0x1003F + p[1];
    h = h * 0x1003F + 0xB8908FFCB768F005ULL + p[0];
    return h;
}

__forceinline void RegBuiltinMethod(int64_t* a1, Context& ctx, Val212& v212, int& v233, unsigned long long*& v236, void* fn, const char* name, size_t len) {
    char* globalObj = (char*)a1[0xAA];
    void* val = GASValue_ctor_0bc20((char*)&v212, (void**)&ctx, fn);
    *(uint8_t*)&v233 = 0;
    v236 = GASStringManager_CreateConstStringNode((char*)ctx.pContext[0x9F], name, len, 0);
    ++((Struct_RegBuiltinMethod_a4*)v236)->unk10;
    char* target = (char*)&((Struct_RegGlobalProp_globalObj*)globalObj)->unk20;
    (*(SetMemberFn*)(*(char**)target + 0x50))(target, &ctx, &v236, val, &v233);
    unsigned long long* strNode = v236;
    if ((((Struct_RegBuiltinMethod_a4*)strNode)->unk10)-- == 1) {
        GASStringNode_ReleaseNode((Obj*)strNode);
    }
    GASValue_dtor((char*)&v212);
}

__forceinline void RegGlobalProp(int64_t* a1, Context& ctx, Val212& v212, int& v233, FuncRef& fr, size_t nameIdx) {
    char* globalObj = (char*)a1[0xAA];
    *(uint8_t*)&v233 = 0;
    char* vtbl = ((Struct_RegGlobalProp_globalObj*)globalObj)->unk20;
    unsigned char* val = GASValue_ctor_0baa0((unsigned char*)&v212, (long long*)&fr);
    (*(SetMemberFn*)(vtbl + 0x50))((char*)&((Struct_RegGlobalProp_globalObj*)globalObj)->unk20, &ctx, a1 + nameIdx, val, &v233);
    GASValue_dtor((char*)&v212);
}

__forceinline void RegClass(int64_t* a1, char*& pkgObj, size_t pkgSlot, size_t nameIdx, void* ctorFn, Context& ctx, Pair210& p210, Val212& v212, int& v233) {
    int64_t* namePtr = a1 + nameIdx;
    int64_t* table = a1 + 0xA2;
    if (!GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(table, namePtr)) {
        p210.b = nullptr;
        p210.a = ctorFn;
        v212.a = namePtr;
        v212.b = &p210;
        uint32_t hash = *(uint32_t*)&((Struct_RegClass_namePtr*)(*(char**)namePtr))->unk14;
        GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(table, table, (long long**)&v212, hash);
        ReleaseRef((char*)p210.b);
        char* strNode = *(char**)namePtr;
        char* target = pkgObj + 0x20;
        v212.b = strNode;
        *(uint8_t*)&v233 = 0;
        *(uint8_t*)&v212.a = 0xB;
        ++((Struct_RegClass_namePtr*)strNode)->unk10;
        (*(SetMemberFn*)(*(char**)target + 0x50))(target, &ctx, namePtr, &v212, &v233);
        GASValue_dtor((char*)&v212);
        pkgObj = (char*)a1[pkgSlot];
    }
}

__forceinline void RegClassLast(int64_t* a1, char* pkgObj, size_t nameIdx, void* ctorFn, Context& ctx, Pair210& p210, Val212& v212, int& v233) {
    int64_t* namePtr = a1 + nameIdx;
    int64_t* table = a1 + 0xA2;
    if (!GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(table, namePtr)) {
        p210.b = nullptr;
        p210.a = ctorFn;
        v212.a = namePtr;
        v212.b = &p210;
        uint32_t hash = *(uint32_t*)&((Struct_RegClassLast_namePtr*)(*(char**)namePtr))->unk14;
        GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(table, table, (long long**)&v212, hash);
        ReleaseRef((char*)p210.b);
        char* strNode = *(char**)namePtr;
        char* target = pkgObj + 0x20;
        v212.b = strNode;
        *(uint8_t*)&v233 = 0;
        *(uint8_t*)&v212.a = 0xB;
        ++((Struct_RegClassLast_namePtr*)strNode)->unk10;
        (*(SetMemberFn*)(*(char**)target + 0x50))(target, &ctx, namePtr, &v212, &v233);
        GASValue_dtor((char*)&v212);
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d28d60(GASGlobalContext* self /* src: GUESS (medium) */, GFxMovieRoot* proot /* src: GUESS (medium) */) {
    Pair210 regPair;
    Val212 regVal;
    Context regCtx;
    FuncRef functionCtor;
    FuncRef keyCtor;
    FuncRef movieCtor;
    FuncRef objectCtor;
    char* movieProto;
    char* keyProto;
    Visitor visitor;
    int regKey;
    char* prototype;
    char* funcProto;
    unsigned long long* methodSlot;

    self->pMovieRoot = proot;
    void** heap = (void**)proot->pHeap;
    regCtx.pContext = (int64_t*)self;
    regCtx.flags = 8;
    *(int64_t*)&self->pHeap = (int64_t)heap;

    if (!self->pGlobal) {
        void* mem = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
        GVClass_141a290c0* obj = mem ? GASGlobalObject_ctor(mem, self) : nullptr;
        ReleaseRef((char*)self->pGlobal);
        *(int64_t*)&self->pGlobal = (int64_t)obj;
        heap = (void**)self->pHeap;
    }

    void* mem1 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    GASObjectCtorFunction* obj1 = mem1 ? GASObjectCtorFunction_ctor((void**)mem1, (long long)&regCtx) : nullptr;
    heap = (void**)self->pHeap;
    objectCtor.flags = 0;
    objectCtor.fn = obj1;
    objectCtor.localFrame = nullptr;

    void* mem2 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    void* obj2 = mem2 ? GASFunctionCtorFunction_ctor((void**)mem2, (void**)&regCtx) : nullptr;
    heap = (void**)self->pHeap;
    functionCtor.flags = 0;
    functionCtor.fn = obj2;
    functionCtor.localFrame = nullptr;

    void* mem3 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    prototype = mem3 ? GASObjectProto_ctor_11220((char*)mem3, (void**)&regCtx, &objectCtor) : nullptr;
    heap = (void**)self->pHeap;

    void* mem4 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    funcProto = mem4 ? GASFunctionProto_ctor((char*)mem4, (long long**)&regCtx, prototype, &functionCtor, 1) : nullptr;

    char* fn1Target = (char*)((Struct_140d28d60_fn*)objectCtor.fn)->objectInterface;
    (*(Init68Fn1*)(*(char**)fn1Target + 0x68))(fn1Target, &regCtx, funcProto);
    char* fn2Target = (char*)((Struct_140d28d60_fn*)functionCtor.fn)->objectInterface;
    (*(Init68Fn1*)(*(char**)fn2Target + 0x68))(fn2Target, &regCtx, funcProto);

    regKey = 1;
    regPair.a = &regKey;
    regPair.b = &prototype;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)self + 0xA0), (int64_t*)self + 0xA0, (void**)&regPair, HashInt(&regKey));

    regKey = 7;
    regPair.a = &regKey;
    regPair.b = &funcProto;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)self + 0xA0), (int64_t*)self + 0xA0, (void**)&regPair, HashInt(&regKey));

    heap = (void**)self->pHeap;
    GASCFunctionObject* mem5 = (GASCFunctionObject*)(*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    if (mem5) {
        GASCFunctionObject_ctor_16080((void**)mem5, (void**)&regCtx, (void*)GASMovieClipCtorFunction_GlobalCtor);
        mem5->__vftable = vtbl_141a28d58;
        mem5->objectInterfaceVtable = vtbl_141a28de0;
    } else {
        mem5 = nullptr;
    }
    heap = (void**)self->pHeap;
    movieCtor.flags = 0;
    movieCtor.fn = mem5;
    movieCtor.localFrame = nullptr;

    void* mem6 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x140, 0);
    char* obj6 = mem6 ? GASKeyCtorFunction_ctor((char*)mem6, (void**)&regCtx, proot) : nullptr;
    heap = (void**)self->pHeap;
    keyCtor.flags = 0;
    keyCtor.fn = obj6;
    keyCtor.localFrame = nullptr;

    void* mem7 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    keyProto = mem7 ? GASKeyProto_ctor((char*)mem7, (long long*)&regCtx, prototype, (long long*)&keyCtor) : nullptr;

    regKey = 0x1A;
    regPair.a = &regKey;
    regPair.b = &keyProto;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)self + 0xA0), (int64_t*)self + 0xA0, (void**)&regPair, HashInt(&regKey));

    heap = (void**)self->pHeap;
    void* mem8 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xB8, 0);
    movieProto = mem8 ? GASMovieClipProto_ctor((char*)mem8, (void**)&regCtx, prototype, &movieCtor) : nullptr;

    regKey = 6;
    regPair.a = &regKey;
    regPair.b = &movieProto;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)self + 0xA0), (int64_t*)self + 0xA0, (void**)&regPair, HashInt(&regKey));

    GASObject* g0 = self->pGlobal;
    GASNameFunction_AddConstMembers((void**)(g0 ? (char*)&g0->objectInterfaceVtable : nullptr), (long long*)&regCtx, GFxAction_Global_StaticFunctions, 0);

    RegBuiltinMethod((int64_t*)self, regCtx, regVal, regKey, methodSlot, (void*)GAS_GlobalIMECommand, "imecommand", 0xA);
    RegBuiltinMethod((int64_t*)self, regCtx, regVal, regKey, methodSlot, (void*)GAS_SetIMECandidateListStyle, "setIMECandidateListStyle", 0x18);
    RegBuiltinMethod((int64_t*)self, regCtx, regVal, regKey, methodSlot, (void*)GAS_GetInputLanguage, "getInputLanguage", 0x10);
    RegBuiltinMethod((int64_t*)self, regCtx, regVal, regKey, methodSlot, (void*)GAS_GlobalGetIMECandidateListStyle, "getIMECandidateListStyle", 0x18);
    RegBuiltinMethod((int64_t*)self, regCtx, regVal, regKey, methodSlot, (void*)GAS_GlobalScreenToWorld, "screenToWorld", 0xD);

    RegGlobalProp((int64_t*)self, regCtx, regVal, regKey, objectCtor, 3);
    RegGlobalProp((int64_t*)self, regCtx, regVal, regKey, functionCtor, 9);
    RegGlobalProp((int64_t*)self, regCtx, regVal, regKey, movieCtor, 8);
    RegGlobalProp((int64_t*)self, regCtx, regVal, regKey, keyCtor, 0x1C);

    char* pkg = (char*)self->pGlobal;
    RegClass((int64_t*)self, pkg, 0xAA, 0x1B, (void*)GASMathCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x04, (void*)GASArrayCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x06, (void*)GASNumberCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x05, (void*)GASStringCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x07, (void*)GASBooleanCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x0D, (void*)GASColorCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x0B, (void*)GASButtonCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x1F, (void*)GASMovieClipLoaderCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x21, (void*)GASLoadVarsLoaderCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x14, (void*)GASStageCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x17, (void*)GASSelectionCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x15, (void*)GASAsBroadcasterCtorFunction_Register_b98b0, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x1D, (void*)GASMouseCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x0C, (void*)GASTextFieldCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x22, (void*)GASTextFormatCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x2D, (void*)GASTextSnapshotCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x16, (void*)GASDateCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x2E, (void*)GASSharedObjectCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, pkg, 0xAA, 0x9D, (void*)GASAmpMarkerCtorFunction_Register, regCtx, regPair, regVal, regKey);

    char* geomPkg = (char*)GASGlobalContext_AddPackage((void**)&regCtx, pkg, (long long)prototype, "flash.geom");
    *(int64_t*)&self->FlashGeomPackage = (int64_t)geomPkg;
    RegClass((int64_t*)self, geomPkg, 0xA5, 0x0E, (void*)GASTransformCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, geomPkg, 0xA5, 0x0F, (void*)GASMatrixCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, geomPkg, 0xA5, 0x10, (void*)GASPointCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, geomPkg, 0xA5, 0x11, (void*)GASRectangleCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClassLast((int64_t*)self, geomPkg, 0x12, (void*)GASColorTransformCtorFunction_Register, regCtx, regPair, regVal, regKey);

    char* sysPkg = (char*)GASGlobalContext_AddPackage((void**)&regCtx, self->pGlobal, (long long)prototype, "System");
    *(int64_t*)&self->SystemPackage = (int64_t)sysPkg;
    RegClass((int64_t*)self, sysPkg, 0xA6, 0x13, (void*)GASCapabilitiesCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClassLast((int64_t*)self, sysPkg, 0x18, (void*)GASImeCtorFunction_Register, regCtx, regPair, regVal, regKey);

    char* extPkg = (char*)GASGlobalContext_AddPackage((void**)&regCtx, self->pGlobal, (long long)prototype, "flash.external");
    *(int64_t*)&self->FlashExternalPackage = (int64_t)extPkg;
    RegClassLast((int64_t*)self, extPkg, 0x1E, (void*)GASExternalInterfaceCtorFunction_Register, regCtx, regPair, regVal, regKey);

    char* dispPkg = (char*)GASGlobalContext_AddPackage((void**)&regCtx, self->pGlobal, (long long)prototype, "flash.display");
    *(int64_t*)&self->FlashDisplayPackage = (int64_t)dispPkg;
    RegClassLast((int64_t*)self, dispPkg, 0x20, (void*)GASBitmapDataCtorFunction_Register, regCtx, regPair, regVal, regKey);

    char* filtPkg = (char*)GASGlobalContext_AddPackage((void**)&regCtx, self->pGlobal, (long long)prototype, "flash.filters");
    *(int64_t*)&self->FlashFiltersPackage = (int64_t)filtPkg;
    RegClass((int64_t*)self, filtPkg, 0xA9, 0x27, (void*)GASBitmapFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, filtPkg, 0xA9, 0x28, (void*)GASDropShadowFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, filtPkg, 0xA9, 0x29, (void*)GASGlowFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, filtPkg, 0xA9, 0x2A, (void*)GASBlurFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClass((int64_t*)self, filtPkg, 0xA9, 0x2B, (void*)GASBevelFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);
    RegClassLast((int64_t*)self, filtPkg, 0x2C, (void*)GASColorMatrixFilterCtorFunction_Register, regCtx, regPair, regVal, regKey);

    GASGlobalContext_InitStandardMembers((char*)self);

    GASObject* gFinal = self->pGlobal;
    visitor.vtbl = vtbl_141a291c8;
    GASObject* gCall = gFinal;
    if (gFinal) {
        gFinal->RefCount = (gFinal->RefCount + 1) & 0x8FFFFFFF;
        gCall = self->pGlobal;
    }
    visitor.obj = (char*)gFinal;
    visitor.ctx = &regCtx;
    char* visitTarget = (char*)&gCall->objectInterfaceVtable;
    (*(VisitFn*)(*(char**)visitTarget + 0x40))(visitTarget, &regCtx, &visitor, 4, 0);

    ReleaseRef(visitor.obj);
    visitor.vtbl = vtbl_141a23598;
    ReleaseRef(movieProto);
    ReleaseRef(keyProto);
    ReleaseFuncRef(keyCtor);
    ReleaseFuncRef(movieCtor);
    ReleaseRef(funcProto);
    ReleaseRef(prototype);
    ReleaseFuncRef(functionCtor);
    ReleaseFuncRef(objectCtor);
}
