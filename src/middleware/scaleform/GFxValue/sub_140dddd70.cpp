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
    char refFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dddd70_a1) == 0x11, "Struct_140dddd70_a1 layout");
}

namespace {
// Struct_140dddd70_v7_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddd70_v7_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dddd70_v7_2) == 0x80, "Struct_140dddd70_v7_2 layout");
}

namespace {
// Struct_140dddd70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddd70_a2 {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x280];        // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char Prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dddd70_a2) == 0x508, "Struct_140dddd70_a2 layout");
}

namespace {
// Struct_140dddd70_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dddd70_s {
    void* vtbl;                        // 00  src: GUESS (medium)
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
    int modeFlags;                          // 70  src: GUESS (low)
    int blurX;                          // 74  src: GUESS (low)
    int blurY;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x8];
    int offsetY;  // 84  src: GUESS (low)
    unsigned char _pad_88[0x8];
    int strength;                          // 90  src: GUESS (medium)
    unsigned char colorTransform[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_98[0x70];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
extern "C" GASBitmapFilterCtorFunction* sub_140dddd70(GASBitmapFilterCtorFunction* src /* src: GUESS (medium) */, Struct_140dddd70* environment /* src: GUESS (low) */) {
    Ctx ctx;
    ctx.owner = environment;
    ctx.tag = 8;
    void* alloc = environment->heap;
    GASBitmapFilterCtorFunction* ctorObject = (GASBitmapFilterCtorFunction*)(*(AllocFn*)(*(char**)alloc + 0x50))(alloc, 0x70, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, &ctx, 0);
        *(void**)ctorObject = DAT_141a39c88;
        ctorObject->unk20 = DAT_141a39d10;
    } else {
        ctorObject = 0;
    }
    (((Struct_140dddd70_a1*)src)->refFlags) = 0;
    (*(void**)src) = ctorObject;
    src->pRCC = 0;
    void* alloc2 = environment->heap;
    Struct_140dddd70_v7* protoObject = (Struct_140dddd70_v7*)(*(AllocFn*)(*(char**)alloc2 + 0x50))(alloc2, 0x148, 0);
    if (protoObject) {
        char* prototype = (char*)GASGlobalContext_GetPrototype(environment, 1);
        GASObject_ctor_10ff0(protoObject, &ctx);
        protoObject->__vftable = GASBitmapFilterObject_vftable;
        protoObject->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
        protoObject->modeFlags = 0;
        protoObject->blurX = 0x40a00000;
        protoObject->blurY = 0x40a00000;
        *(long long*)((Struct_140dddd70_v7_2*)protoObject)->quality = 1;
        protoObject->offsetY = 0;
        protoObject->strength = 0x3f800000;
        GRenderer_Cxform_ctor(&protoObject->colorTransform);
        if (!protoObject->pProto) {
            alignas(8) unsigned char tmpA_ff[0x20];  // frame_fix: retail frame object v21 (tmpA), class 20
            typedef char tmpA_ff_t[8];
            tmpA_ff_t& tmpA = *reinterpret_cast<tmpA_ff_t*>(tmpA_ff + 0x0);
            char tmpB;
            tmpB = 3;
            tmpA[0] = 0xa;
            void* sub = &protoObject->objectInterfaceVtable;
            (*(CallFn*)(*(char**)sub + 0x50))(sub, &ctx, ((Struct_140dddd70_a2*)environment)->constructorName, tmpA, &tmpB);
            GASValue_dtor(tmpA);
        }
        if (prototype)
            addRef(prototype);
        releaseRef((char*)protoObject->pProto);
        protoObject->pProto = prototype;
        Struct_140dddd70_s* s = (Struct_140dddd70_s*)&protoObject->prototypeBase;
        s->unk18 = 0;
        s->unk08 = 0;
        s->unk10 = 0;
        s->unk30 = 0;
        s->unk20 = 0;
        s->unk28 = 0;
        s->unk38 = 0;
        protoObject->__vftable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable;
        protoObject->objectInterfaceVtable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20;
        s->vtbl = GASPrototype_GASBitmapFilterObject_vftable_108;
        GASObject_SetConstMemberRaw(s, protoObject, &ctx, src);
        protoObject->__vftable = GASBitmapFilterProto_vftable;
        protoObject->objectInterfaceVtable = GASBitmapFilterProto_vftable_20;
        s->vtbl = GASBitmapFilterProto_vftable_108;
        addRef((char*)protoObject);
    } else {
        protoObject = 0;
    }
    char* filterObject = (char*)protoObject;
    int keyId = 0x25;
    alignas(8) unsigned char keyv_ff[0x20];  // frame_fix: retail frame object v21 (keyv), class 20
    typedef void* keyv_ff_t[2];
    keyv_ff_t& keyv = *reinterpret_cast<keyv_ff_t*>(keyv_ff + 0x0);
    keyv[0] = &keyId;
    keyv[1] = &filterObject;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(((Struct_140dddd70_a2*)environment)->Prototypes, ((Struct_140dddd70_a2*)environment)->Prototypes, keyv, hashInt(&keyId));
    releaseRef(filterObject);
    Struct_140ddf870* cb = (Struct_140ddf870*)environment->filtersPackage;
    Struct_140de1380* registrarVtbl = cb->unk20;
    char tag0 = 0;
    void* r = GASValue_ctor_0baa0(keyv, src);
    (((CallFn)registrarVtbl->unk50))(&cb->unk20, &ctx, &environment->filterClassName, r, &tag0);
    GASValue_dtor(keyv);
    releaseRef((char*)protoObject);
    return src;
}
