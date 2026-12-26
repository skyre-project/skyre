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
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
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

namespace {
// Struct_140d28d60_mem5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28d60_mem5 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d28d60_mem5) == 0x28, "Struct_140d28d60_mem5 layout");
}

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" GASValue* GASValue_ctor_0bc20(char* a1, void** a2, void* a3);  // 140d0bc20
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASObjectCtorFunction* GASObjectCtorFunction_ctor(void** a1, long long a2);  // 140d111a0
extern "C" char* GASObjectProto_ctor_11220(char* p, void** a2, void* a3);  // 140d11220
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void** GASFunctionCtorFunction_ctor(void** a1, void** a2);  // 140d16170
extern "C" char* GASFunctionProto_ctor(char* a1, long long** a2, void* a3, void* a4, char a5);  // 140d16250
extern "C" void GAS_GlobalIMECommand(char* a1);  // 140d199d0
extern "C" void GAS_SetIMECandidateListStyle(char* a1);  // 140d19af0
extern "C" void GAS_GlobalGetIMECandidateListStyle(char* a1);  // 140d1a140
extern "C" void GAS_GetInputLanguage(char* self);  // 140d1a800
extern "C" long long GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(long long* a1, void* a2, long long** a3, unsigned long long a4);  // 140d1b680
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" GVClass_141a290c0* GASGlobalObject_ctor(void* a1, void* a2);  // 140d1c3d0
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" GASObject* GASGlobalContext_AddPackage(void** a1, void* a2, long long a3, const char* a4);  // 140d1dc00
extern "C" void GAS_GlobalScreenToWorld(char* a1);  // 140d26240
extern "C" long long GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(long long* a1, long long* a2);  // 140d27330
extern "C" const char* GASGlobalContext_InitStandardMembers(char* a1);  // 140d35bc0
extern "C" char* GASMovieClipProto_ctor(char* a1, void** a2, void* a3, void* a4);  // 140d59f20
extern "C" void GASMovieClipCtorFunction_GlobalCtor(char* a1);  // 140d62970
extern "C" GASFunctionRef* GASArrayCtorFunction_Register(char* a1, char* a2);  // 140d6cea0
extern "C" GASFunctionRef* GASMovieClipLoaderCtorFunction_Register(char* a1, char* a2);  // 140d86330
extern "C" char* GASLoadVarsLoaderCtorFunction_Register(char* a1, char* a2);  // 140d884e0
extern "C" GASFunctionRef* GASTextFieldCtorFunction_Register(char* a1, char* a2);  // 140d989c0
extern "C" long long* GASColorCtorFunction_Register(long long* a1, char* a2);  // 140da0780
extern "C" char* GASMatrixCtorFunction_Register(char* a1, char* a2);  // 140da35a0
extern "C" GASFunctionRef* GASColorTransformCtorFunction_Register(char* a1, long long* a2);  // 140da58b0
extern "C" GASFunctionRef* GASRectangleCtorFunction_Register(char* a1, long long* a2);  // 140da9250
extern "C" GASFunctionRef* GASTransformCtorFunction_Register(char* a1, long long* a2);  // 140dab1b0
extern "C" GASFunctionRef* GASBitmapDataCtorFunction_Register(char* a1, char* a2);  // 140dacb80
extern "C" GASFunctionRef* GASPointCtorFunction_Register(char* a1, char* a2);  // 140daf5c0
extern "C" long long* GASStageCtorFunction_Register(long long* a1, char* a2);  // 140db10e0
extern "C" GASFunctionRef* GASStringCtorFunction_Register(char* a1, char* a2);  // 140db3970
extern "C" GASFunctionRef* GASNumberCtorFunction_Register(char* a1, long long* a2);  // 140db5370
extern "C" GASFunctionRef* GASBooleanCtorFunction_Register(char* a1, long long* a2);  // 140db66f0
extern "C" GASFunctionRef* GASMathCtorFunction_Register(char* a1, long long* a2);  // 140db7eb0
extern "C" GASFunctionRef* GASAsBroadcasterCtorFunction_Register_b98b0(char* a1, char* a2);  // 140db98b0
extern "C" char* GASDateCtorFunction_Register(char* a1, char* a2);  // 140dbd6c0
extern "C" char* GASKeyCtorFunction_ctor(char* a1, void** a2, void* a3);  // 140dbe490
extern "C" char* GASKeyProto_ctor(char* a1, long long* a2, char* a3, long long* a4);  // 140dbed70
extern "C" GASFunctionRef* GASMouseCtorFunction_Register(char* a1, long long* a2);  // 140dc1600
extern "C" long long* GASExternalInterfaceCtorFunction_Register(long long* a1, char* a2);  // 140dc2dc0
extern "C" GASFunctionRef* GASSelectionCtorFunction_Register(long long a1, long long* a2);  // 140dc5de0
extern "C" char* GASAmpMarkerCtorFunction_Register(char* a1, char* a2);  // 140dc6e90
extern "C" long long* GASTextFormatCtorFunction_Register(long long* a1, char* a2);  // 140dc92d0
extern "C" char* GASSharedObjectCtorFunction_Register(char* a1, char* a2);  // 140dcdeb0
extern "C" char* GASTextSnapshotCtorFunction_Register(char* a1, char* a2);  // 140dd0d50
extern "C" GASFunctionRef* GASImeCtorFunction_Register(char* a1, char* a2);  // 140dd3160
extern "C" GASFunctionRef* GASButtonCtorFunction_Register(long long a1, long long* a2);  // 140ddad10
extern "C" GASFunctionRef* GASCapabilitiesCtorFunction_Register(char* a1, char* a2);  // 140ddd050
extern "C" GASBitmapFilterCtorFunction* GASBitmapFilterCtorFunction_Register(char* a1, char* a2);  // 140dddd70
extern "C" GASFunctionRef* GASDropShadowFilterCtorFunction_Register(char* a1, char* a2);  // 140ddf870
extern "C" GASFunctionRef* GASGlowFilterCtorFunction_Register(char* a1, char* a2);  // 140de1380
extern "C" GASFunctionRef* GASBlurFilterCtorFunction_Register(char* a1, char* a2);  // 140de2820
extern "C" GASFunctionRef* GASBevelFilterCtorFunction_Register(char* a1, char* a2);  // 140de4490
extern "C" GASFunctionRef* GASColorMatrixFilterCtorFunction_Register(char* a1, long long* a2);  // 140de5d80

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

extern "C" void sub_140d28d60(GASGlobalContext* a1, GFxMovieRoot* a2) {
    Pair210 v210;
    Val212 v212;
    Context v214;
    FuncRef v216;
    FuncRef v219;
    FuncRef v222;
    FuncRef v225;
    char* v228;
    char* v229;
    Visitor v230;
    int v233;
    char* v234;
    char* v235;
    unsigned long long* v236;

    a1->pMovieRoot = a2;
    void** heap = (void**)a2->pHeap;
    v214.pContext = (int64_t*)a1;
    v214.flags = 8;
    *(int64_t*)&a1->pHeap = (int64_t)heap;

    if (!a1->pGlobal) {
        void* mem = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
        GVClass_141a290c0* obj = mem ? GASGlobalObject_ctor(mem, a1) : nullptr;
        ReleaseRef((char*)a1->pGlobal);
        *(int64_t*)&a1->pGlobal = (int64_t)obj;
        heap = (void**)a1->pHeap;
    }

    void* mem1 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    GASObjectCtorFunction* obj1 = mem1 ? GASObjectCtorFunction_ctor((void**)mem1, (long long)&v214) : nullptr;
    heap = (void**)a1->pHeap;
    v225.flags = 0;
    v225.fn = obj1;
    v225.localFrame = nullptr;

    void* mem2 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    void* obj2 = mem2 ? GASFunctionCtorFunction_ctor((void**)mem2, (void**)&v214) : nullptr;
    heap = (void**)a1->pHeap;
    v216.flags = 0;
    v216.fn = obj2;
    v216.localFrame = nullptr;

    void* mem3 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    v234 = mem3 ? GASObjectProto_ctor_11220((char*)mem3, (void**)&v214, &v225) : nullptr;
    heap = (void**)a1->pHeap;

    void* mem4 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    v235 = mem4 ? GASFunctionProto_ctor((char*)mem4, (long long**)&v214, v234, &v216, 1) : nullptr;

    char* fn1Target = (char*)((Struct_140d28d60_fn*)v225.fn)->unk20;
    (*(Init68Fn1*)(*(char**)fn1Target + 0x68))(fn1Target, &v214, v235);
    char* fn2Target = (char*)((Struct_140d28d60_fn*)v216.fn)->unk20;
    (*(Init68Fn1*)(*(char**)fn2Target + 0x68))(fn2Target, &v214, v235);

    v233 = 1;
    v210.a = &v233;
    v210.b = &v234;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)a1 + 0xA0), (int64_t*)a1 + 0xA0, (void**)&v210, HashInt(&v233));

    v233 = 7;
    v210.a = &v233;
    v210.b = &v235;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)a1 + 0xA0), (int64_t*)a1 + 0xA0, (void**)&v210, HashInt(&v233));

    heap = (void**)a1->pHeap;
    Struct_140d28d60_mem5* mem5 = (Struct_140d28d60_mem5*)(*(AllocFn*)((char*)*heap + 0x50))(heap, 0x70, 0);
    if (mem5) {
        GASCFunctionObject_ctor_16080((void**)mem5, (void**)&v214, (void*)GASMovieClipCtorFunction_GlobalCtor);
        mem5->unk00 = vtbl_141a28d58;
        mem5->unk20 = vtbl_141a28de0;
    } else {
        mem5 = nullptr;
    }
    heap = (void**)a1->pHeap;
    v222.flags = 0;
    v222.fn = mem5;
    v222.localFrame = nullptr;

    void* mem6 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0x140, 0);
    char* obj6 = mem6 ? GASKeyCtorFunction_ctor((char*)mem6, (void**)&v214, a2) : nullptr;
    heap = (void**)a1->pHeap;
    v219.flags = 0;
    v219.fn = obj6;
    v219.localFrame = nullptr;

    void* mem7 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xA8, 0);
    v229 = mem7 ? GASKeyProto_ctor((char*)mem7, (long long*)&v214, v234, (long long*)&v219) : nullptr;

    v233 = 0x1A;
    v210.a = &v233;
    v210.b = &v229;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)a1 + 0xA0), (int64_t*)a1 + 0xA0, (void**)&v210, HashInt(&v233));

    heap = (void**)a1->pHeap;
    void* mem8 = (*(AllocFn*)((char*)*heap + 0x50))(heap, 0xB8, 0);
    v228 = mem8 ? GASMovieClipProto_ctor((char*)mem8, (void**)&v214, v234, &v222) : nullptr;

    v233 = 6;
    v210.a = &v233;
    v210.b = &v228;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((int64_t*)a1 + 0xA0), (int64_t*)a1 + 0xA0, (void**)&v210, HashInt(&v233));

    GASObject* g0 = a1->pGlobal;
    GASNameFunction_AddConstMembers((void**)(g0 ? (char*)&g0->objectInterfaceVtable : nullptr), (long long*)&v214, GFxAction_Global_StaticFunctions, 0);

    RegBuiltinMethod((int64_t*)a1, v214, v212, v233, v236, (void*)GAS_GlobalIMECommand, "imecommand", 0xA);
    RegBuiltinMethod((int64_t*)a1, v214, v212, v233, v236, (void*)GAS_SetIMECandidateListStyle, "setIMECandidateListStyle", 0x18);
    RegBuiltinMethod((int64_t*)a1, v214, v212, v233, v236, (void*)GAS_GetInputLanguage, "getInputLanguage", 0x10);
    RegBuiltinMethod((int64_t*)a1, v214, v212, v233, v236, (void*)GAS_GlobalGetIMECandidateListStyle, "getIMECandidateListStyle", 0x18);
    RegBuiltinMethod((int64_t*)a1, v214, v212, v233, v236, (void*)GAS_GlobalScreenToWorld, "screenToWorld", 0xD);

    RegGlobalProp((int64_t*)a1, v214, v212, v233, v225, 3);
    RegGlobalProp((int64_t*)a1, v214, v212, v233, v216, 9);
    RegGlobalProp((int64_t*)a1, v214, v212, v233, v222, 8);
    RegGlobalProp((int64_t*)a1, v214, v212, v233, v219, 0x1C);

    char* pkg = (char*)a1->pGlobal;
    RegClass((int64_t*)a1, pkg, 0xAA, 0x1B, (void*)GASMathCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x04, (void*)GASArrayCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x06, (void*)GASNumberCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x05, (void*)GASStringCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x07, (void*)GASBooleanCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x0D, (void*)GASColorCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x0B, (void*)GASButtonCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x1F, (void*)GASMovieClipLoaderCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x21, (void*)GASLoadVarsLoaderCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x14, (void*)GASStageCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x17, (void*)GASSelectionCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x15, (void*)GASAsBroadcasterCtorFunction_Register_b98b0, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x1D, (void*)GASMouseCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x0C, (void*)GASTextFieldCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x22, (void*)GASTextFormatCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x2D, (void*)GASTextSnapshotCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x16, (void*)GASDateCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x2E, (void*)GASSharedObjectCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, pkg, 0xAA, 0x9D, (void*)GASAmpMarkerCtorFunction_Register, v214, v210, v212, v233);

    char* geomPkg = (char*)GASGlobalContext_AddPackage((void**)&v214, pkg, (long long)v234, "flash.geom");
    *(int64_t*)&a1->FlashGeomPackage = (int64_t)geomPkg;
    RegClass((int64_t*)a1, geomPkg, 0xA5, 0x0E, (void*)GASTransformCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, geomPkg, 0xA5, 0x0F, (void*)GASMatrixCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, geomPkg, 0xA5, 0x10, (void*)GASPointCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, geomPkg, 0xA5, 0x11, (void*)GASRectangleCtorFunction_Register, v214, v210, v212, v233);
    RegClassLast((int64_t*)a1, geomPkg, 0x12, (void*)GASColorTransformCtorFunction_Register, v214, v210, v212, v233);

    char* sysPkg = (char*)GASGlobalContext_AddPackage((void**)&v214, a1->pGlobal, (long long)v234, "System");
    *(int64_t*)&a1->SystemPackage = (int64_t)sysPkg;
    RegClass((int64_t*)a1, sysPkg, 0xA6, 0x13, (void*)GASCapabilitiesCtorFunction_Register, v214, v210, v212, v233);
    RegClassLast((int64_t*)a1, sysPkg, 0x18, (void*)GASImeCtorFunction_Register, v214, v210, v212, v233);

    char* extPkg = (char*)GASGlobalContext_AddPackage((void**)&v214, a1->pGlobal, (long long)v234, "flash.external");
    *(int64_t*)&a1->FlashExternalPackage = (int64_t)extPkg;
    RegClassLast((int64_t*)a1, extPkg, 0x1E, (void*)GASExternalInterfaceCtorFunction_Register, v214, v210, v212, v233);

    char* dispPkg = (char*)GASGlobalContext_AddPackage((void**)&v214, a1->pGlobal, (long long)v234, "flash.display");
    *(int64_t*)&a1->FlashDisplayPackage = (int64_t)dispPkg;
    RegClassLast((int64_t*)a1, dispPkg, 0x20, (void*)GASBitmapDataCtorFunction_Register, v214, v210, v212, v233);

    char* filtPkg = (char*)GASGlobalContext_AddPackage((void**)&v214, a1->pGlobal, (long long)v234, "flash.filters");
    *(int64_t*)&a1->FlashFiltersPackage = (int64_t)filtPkg;
    RegClass((int64_t*)a1, filtPkg, 0xA9, 0x27, (void*)GASBitmapFilterCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, filtPkg, 0xA9, 0x28, (void*)GASDropShadowFilterCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, filtPkg, 0xA9, 0x29, (void*)GASGlowFilterCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, filtPkg, 0xA9, 0x2A, (void*)GASBlurFilterCtorFunction_Register, v214, v210, v212, v233);
    RegClass((int64_t*)a1, filtPkg, 0xA9, 0x2B, (void*)GASBevelFilterCtorFunction_Register, v214, v210, v212, v233);
    RegClassLast((int64_t*)a1, filtPkg, 0x2C, (void*)GASColorMatrixFilterCtorFunction_Register, v214, v210, v212, v233);

    GASGlobalContext_InitStandardMembers((char*)a1);

    GASObject* gFinal = a1->pGlobal;
    v230.vtbl = vtbl_141a291c8;
    GASObject* gCall = gFinal;
    if (gFinal) {
        gFinal->RefCount = (gFinal->RefCount + 1) & 0x8FFFFFFF;
        gCall = a1->pGlobal;
    }
    v230.obj = (char*)gFinal;
    v230.ctx = &v214;
    char* visitTarget = (char*)&gCall->objectInterfaceVtable;
    (*(VisitFn*)(*(char**)visitTarget + 0x40))(visitTarget, &v214, &v230, 4, 0);

    ReleaseRef(v230.obj);
    v230.vtbl = vtbl_141a23598;
    ReleaseRef(v228);
    ReleaseRef(v229);
    ReleaseFuncRef(v219);
    ReleaseFuncRef(v222);
    ReleaseRef(v235);
    ReleaseRef(v234);
    ReleaseFuncRef(v216);
    ReleaseFuncRef(v225);
}
