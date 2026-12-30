// name: GASColorMatrixFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASColorMatrixFilterCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de5d80: build the 0x70 and 0x148 handler objects into a1, register them with a2, return a1
#include "types/GASFunctionRef.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include "types/GASColorMatrixFilterCtorFunction.h"
#include "types/GASCFunctionObject.h"
#include "global_names.h"

namespace {
// Struct_rel_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_rel_a0_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_addref_addref: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_addref_addref {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140de5d80_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5d80_v12_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de5d80_v12_2) == 0x80, "Struct_140de5d80_v12_2 layout");
}

namespace {
// Struct_140de5d80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5d80_p {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5d80_p) == 0x288, "Struct_140de5d80_p layout");
}

namespace {
// Struct_140de5d80_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5d80_v29 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5d80_v29) == 0x14, "Struct_140de5d80_v29 layout");
}

namespace {
// Struct_140de5d80_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140de5d80_v12 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x38];
    unsigned int Filter_Blur_Mode;                 // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned int Filter_Blur_BlurX;                 // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned int Filter_Blur_BlurY;                 // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_7C[0x8];
    unsigned int Filter_Blur_Offset_y;  // 84  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_88[0x8];
    unsigned int Filter_Blur_Strength;                 // 90  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char Filter_Blur_cxform[0x74];          // 94  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASBitmapFilterObject)
    void* prototypeBase;                       // 108  src: GUESS (medium)
    long long unk110;                   // 110
    long long unk118;                   // 118
    unsigned char unk120;               // 120
    unsigned char _pad_121[0x7];
    long long unk128;                   // 128
    long long unk130;                   // 130
    unsigned char unk138;               // 138
    unsigned char _pad_139[0x7];
    long long unk140;  // 140
};
static_assert(sizeof(Struct_140de5d80_v12) == 0x148, "Struct_140de5d80_v12 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" long long GASGlobalContext_GetBuiltinClassRegistrar(char* self, long long* className);  // 140d276a0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GASBitmapFilterCtorFunction_Register(void* ret, Struct_140dddd70* self);
extern "C" void GASColorMatrixFilterCtorFunction_GlobalCtor();  // 140de5a90
extern "C" char DAT_141a3b1e0[];
extern "C" char DAT_141a3b268[];
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a3aff0[];
extern "C" char DAT_141a3b038[];
extern "C" char DAT_141a3b0e0[];
extern "C" char DAT_141a3b0e8[];
extern "C" char DAT_141a3b130[];
extern "C" char DAT_141a3b1d8[];
extern "C" char DAT_141a3aee0[];

namespace {
struct Pair {
    long long* a;
    long long* b;
    unsigned char f;
};
struct Ctx {
    long long* p;
    unsigned char k;
};
inline void rel(char* p) {
    if (p) {
        int rc = ((Struct_rel_a0_2*)p)->unk10;
        if (rc & 0x3ffffff) {
            ((Struct_rel_a0_2*)p)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
inline void addref(char* p) {
    *(unsigned*)&((Struct_addref_addref*)p)->unk10 = (*(unsigned*)&((Struct_addref_addref*)p)->unk10 + 1) & 0x8fffffff;
}
}

extern "C" GASFunctionRef* sub_140de5d80(GASFunctionRef* functionRef, Struct_140dddd70* object /* src: GUESS (low) */) {
    Struct_140de5d80_v29* className = (Struct_140de5d80_v29*)object->filterClassName;
    ++className->refCount;
    union {
        Pair pr;
        char pr_room[0x20];
    };  // stackobj: retail rsp0-0x48 next 0x30 room 0x30; sub_140d0baa0 touches 0x19 through it
    long long flags;
    if (!GASGlobalContext_GetBuiltinClassRegistrar((char*)object, (long long*)&className)) {
        GASBitmapFilterCtorFunction_Register(&pr, object);
        if (!(pr.f & 2))
            rel((char*)pr.a);
        pr.a = nullptr;
        if (!(pr.f & 1))
            rel((char*)pr.b);
    }
    Ctx ctx;
    ctx.p = (long long*)object;
    ctx.k = 8;
    char* obj = (char*)object->heap;
    GASColorMatrixFilterCtorFunction* filterCtorFunction = (GASColorMatrixFilterCtorFunction*)(*(void* (**)(void*, unsigned, int))(*(char**)obj + 0x50))(obj, 0x70, 0);
    if (filterCtorFunction) {
        GASCFunctionObject_ctor_16080((void**)filterCtorFunction, (void**)&ctx, (void*)GASColorMatrixFilterCtorFunction_GlobalCtor);
        *(void**)filterCtorFunction = DAT_141a3b1e0;
        filterCtorFunction->unk20 = DAT_141a3b268;
    } else {
        filterCtorFunction = nullptr;
    }
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = filterCtorFunction;
    functionRef->LocalFrame = 0;

    char* o2 = (char*)object->heap;
    Struct_140de5d80_v12* pthis = (Struct_140de5d80_v12*)(*(char* (**)(void*, unsigned, int))(*(char**)o2 + 0x50))(o2, 0x148, 0);
    if (pthis) {
        unsigned long long prototype = GASGlobalContext_GetPrototype((char*)object, 0x25);
        GASObject_ctor_10ff0((Obj*)pthis, (void**)&ctx);
        pthis->__vftable = GASBitmapFilterObject_vftable;
        pthis->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
        pthis->Filter_Blur_Mode = 0;
        pthis->Filter_Blur_BlurX = 0x40a00000u;
        pthis->Filter_Blur_BlurY = 0x40a00000u;
        *(unsigned long long*)((Struct_140de5d80_v12_2*)pthis)->quality = 1;
        pthis->Filter_Blur_Offset_y = 0;
        pthis->Filter_Blur_Strength = 0x3f800000u;
        GRenderer_Cxform_ctor((char*)&pthis->Filter_Blur_cxform);
        if (pthis->pProto == nullptr) {
            char* o3 = (char*)&pthis->objectInterfaceVtable;
            *(unsigned char*)&className = 3;
            *(unsigned char*)&pr.a = 0xA;
            (*(void (**)(void*, void*, void*, void*, void*))(*(char**)o3 + 0x50))(
                o3, &ctx, ((Struct_140de5d80_p*)ctx.p)->constructorName, &pr, &className);
            GASValue_dtor((char*)&pr);
        }
        if (prototype)
            addref((char*)prototype);
        rel((char*)pthis->pProto);
        *(long long*)&pthis->pProto = prototype;
        pthis->unk120 = 0;
        pthis->unk110 = 0;
        pthis->unk118 = 0;
        pthis->unk138 = 0;
        pthis->unk128 = 0;
        pthis->unk130 = 0;
        pthis->unk140 = 0;
        pthis->__vftable = GASPrototype_GASColorMatrixFilterObject_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASColorMatrixFilterObject_vftable_20;
        pthis->prototypeBase = GASPrototype_GASColorMatrixFilterObject_vftable_108;
        GASObject_SetConstMemberRaw((char*)&pthis->prototypeBase, (char*)pthis, (long long**)&ctx, functionRef);
        *(unsigned char*)&flags = 0;
        pthis->__vftable = DAT_141a3b0e8;
        pthis->objectInterfaceVtable = DAT_141a3b130;
        pthis->prototypeBase = DAT_141a3b1d8;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->prototypeBase, (long long)pthis, (long long*)&ctx,
                                             (long long*)DAT_141a3aee0, (unsigned long long)&flags);
        addref((char*)pthis);
    } else {
        pthis = nullptr;
    }
    flags = (long long)pthis;
    *(int*)&className = 0x2a;
    pr.a = (long long*)&className;
    pr.b = &flags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)object + 0xA0), (long long*)object + 0xA0, (void**)&pr, 0xB8908FFCB768F02Full);
    rel((char*)flags);

    Struct_140ddf870* unk548 = (Struct_140ddf870*)object->filtersPackage;
    *(unsigned char*)&className = 0;
    char* obj2 = (char*)&unk548->unk20;
    unsigned char* value = GASValue_ctor_0baa0((unsigned char*)&pr, functionRef);
    (*(void (**)(void*, void*, void*, void*, void*))(*(char**)obj2 + 0x50))(
        obj2, &ctx, (long long*)object + 0x2C, value, &className);
    GASValue_dtor((char*)&pr);
    rel((char*)pthis);
    return functionRef;
}
