// name: GASBitmapFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.629, 5 matched callees agree; declared GASFunctionRef GASBitmapFilterCtorFunction::Register(GASGlobalContext *))
// sub_140dddd70: GFx object builder. Allocates a 0x70-byte object and a 0x148-byte object through the
// context allocator (a2+0x520 / vfunc 0x50), wires their vtables, registers the second in the hash set
// at a2+0x500 under key 0x25, then invokes the callback at a2[0xa9]->+0x20 vfunc 0x50. Writes the
// first object into the result record a1 ({obj, 0, flag}) and returns a1.
#include "types/Struct_140de1380.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include "types/GASBitmapFilterCtorFunction.h"
#include "global_names.h"

namespace {
// Struct_releaseRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_releaseRef_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_add_ref_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_add_ref_a2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140dddd70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddd70_a1 {
    unsigned char _pad_0[0x10];
    char unk10;  // 10
};
static_assert(sizeof(Struct_140dddd70_a1) == 0x11, "Struct_140dddd70_a1 layout");
}

namespace {
// Struct_140dddd70_v7_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddd70_v7_2 {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x4];  // 7C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dddd70_v7_2) == 0x80, "Struct_140dddd70_v7_2 layout");
}

namespace {
// Struct_140dddd70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddd70_a2 {
    unsigned char _pad_0[0x280];
    unsigned char unk280[0x280];        // 280  src: SHAPE (embedded object: address only)
    unsigned char unk500[0x8];          // 500  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dddd70_a2) == 0x508, "Struct_140dddd70_a2 layout");
}

namespace {
// Struct_140dddd70_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dddd70_s {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
    long long unk20;                    // 20
    long long unk28;                    // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140dddd70_s) == 0x40, "Struct_140dddd70_s layout");
}

namespace {
// Struct_140dddd70_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dddd70_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x38];
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char _pad_7C[0x8];
    int unk84;  // 84
    unsigned char _pad_88[0x8];
    int unk90;                          // 90
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
    unsigned char _pad_98[0x70];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dddd70_v7) == 0x110, "Struct_140dddd70_v7 layout");
}
extern "C" char DAT_141a39c88[], DAT_141a39d10[], DAT_141a399a8[], DAT_141a399f0[], DAT_141a39a98[],
    GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20[], GASPrototype_GASBitmapFilterObject_vftable_108[], GASBitmapFilterProto_vftable[], GASBitmapFilterProto_vftable_20[], GASBitmapFilterProto_vftable_108[];
extern "C" void GASCFunctionObject_ctor_16080(void* obj, void* ctx, void*);  // 140d16080
extern "C" void* GASGlobalContext_GetPrototype(void* self, int v);  // 140d27de0
extern "C" void GASObject_ctor_10ff0(void* obj, void* ctx);  // 140d10ff0
extern "C" void GRenderer_Cxform_ctor(void* p);  // 140d6dcf0
extern "C" void GASValue_dtor(void* p);  // 140d0be30
extern "C" void GASObject_SetConstMemberRaw(void* sub, void* owner, void* ctx, void* out);  // 140d13210
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(void* set, void* set2, void* key, unsigned long long hash);  // 140d1bc20
extern "C" void* GASValue_ctor_0baa0(void* tmp, void* src);  // 140d0baa0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* obj);  // 140cf6c80

namespace {
struct Ctx {
    void* owner;
    char tag;
};
typedef void*(__fastcall* AllocFn)(void*, unsigned, int);
typedef void(__fastcall* CallFn)(void*, void*, void*, void*, void*);

__forceinline void releaseRef(char* o) {
    if (o) {
        unsigned c = *(unsigned*)&((Struct_releaseRef_a0*)o)->unk10;
        if (c & 0x3ffffff) {
            *(unsigned*)&((Struct_releaseRef_a0*)o)->unk10 = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
    }
}
__forceinline void addRef(char* o) {
    *(unsigned*)&((Struct_add_ref_a2*)o)->unk10 = (*(unsigned*)&((Struct_add_ref_a2*)o)->unk10 + 1) & 0x8fffffff;
}
__forceinline unsigned long long hashInt(const int* p) {
    const unsigned char* b = (const unsigned char*)p;
    unsigned long long h = (unsigned long long)b[3] * 0x1003fULL + b[2];
    h = h * 0x1003fULL + b[1];
    h = h * 0x1003fULL;
    return 0xb8908ffcb768f005ULL + h + b[0];
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASBitmapFilterCtorFunction* sub_140dddd70(GASBitmapFilterCtorFunction* src /* src: GUESS (medium) */, Struct_140dddd70* a2) {
    Ctx ctx;
    ctx.owner = a2;
    ctx.tag = 8;
    void* alloc = a2->unk520;
    GASBitmapFilterCtorFunction* v6 = (GASBitmapFilterCtorFunction*)(*(AllocFn*)(*(char**)alloc + 0x50))(alloc, 0x70, 0);
    if (v6) {
        GASCFunctionObject_ctor_16080(v6, &ctx, 0);
        *(void**)v6 = DAT_141a39c88;
        v6->unk20 = DAT_141a39d10;
    } else {
        v6 = 0;
    }
    (((Struct_140dddd70_a1*)src)->unk10) = 0;
    (*(void**)src) = v6;
    src->pRCC = 0;
    void* alloc2 = a2->unk520;
    Struct_140dddd70_v7* v7 = (Struct_140dddd70_v7*)(*(AllocFn*)(*(char**)alloc2 + 0x50))(alloc2, 0x148, 0);
    if (v7) {
        char* prototype = (char*)GASGlobalContext_GetPrototype(a2, 1);
        GASObject_ctor_10ff0(v7, &ctx);
        v7->__vftable = GASBitmapFilterObject_vftable;
        v7->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
        v7->unk70 = 0;
        v7->unk74 = 0x40a00000;
        v7->unk78 = 0x40a00000;
        *(long long*)((Struct_140dddd70_v7_2*)v7)->unk7C = 1;
        v7->unk84 = 0;
        v7->unk90 = 0x3f800000;
        GRenderer_Cxform_ctor(&v7->unk94);
        if (!v7->pProto) {
            alignas(8) unsigned char tmpA_ff[0x20];  // frame_fix: retail frame object v21 (tmpA), class 20
            typedef char tmpA_ff_t[8];
            tmpA_ff_t& tmpA = *reinterpret_cast<tmpA_ff_t*>(tmpA_ff + 0x0);
            char tmpB;
            tmpB = 3;
            tmpA[0] = 0xa;
            void* sub = &v7->objectInterfaceVtable;
            (*(CallFn*)(*(char**)sub + 0x50))(sub, &ctx, ((Struct_140dddd70_a2*)a2)->unk280, tmpA, &tmpB);
            GASValue_dtor(tmpA);
        }
        if (prototype)
            addRef(prototype);
        releaseRef((char*)v7->pProto);
        v7->pProto = prototype;
        Struct_140dddd70_s* s = (Struct_140dddd70_s*)&v7->unk108;
        s->unk18 = 0;
        s->unk08 = 0;
        s->unk10 = 0;
        s->unk30 = 0;
        s->unk20 = 0;
        s->unk28 = 0;
        s->unk38 = 0;
        v7->__vftable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable;
        v7->objectInterfaceVtable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20;
        s->unk00 = GASPrototype_GASBitmapFilterObject_vftable_108;
        GASObject_SetConstMemberRaw(s, v7, &ctx, src);
        v7->__vftable = GASBitmapFilterProto_vftable;
        v7->objectInterfaceVtable = GASBitmapFilterProto_vftable_20;
        s->unk00 = GASBitmapFilterProto_vftable_108;
        addRef((char*)v7);
    } else {
        v7 = 0;
    }
    char* v23 = (char*)v7;
    int v22 = 0x25;
    alignas(8) unsigned char keyv_ff[0x20];  // frame_fix: retail frame object v21 (keyv), class 20
    typedef void* keyv_ff_t[2];
    keyv_ff_t& keyv = *reinterpret_cast<keyv_ff_t*>(keyv_ff + 0x0);
    keyv[0] = &v22;
    keyv[1] = &v23;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(((Struct_140dddd70_a2*)a2)->unk500, ((Struct_140dddd70_a2*)a2)->unk500, keyv, hashInt(&v22));
    releaseRef(v23);
    Struct_140ddf870* cb = (Struct_140ddf870*)a2->unk548;
    Struct_140de1380* v15 = cb->unk20;
    char tag0 = 0;
    void* r = GASValue_ctor_0baa0(keyv, src);
    (((CallFn)v15->unk50))(&cb->unk20, &ctx, &a2->unk138, r, &tag0);
    GASValue_dtor(keyv);
    releaseRef((char*)v7);
    return src;
}
