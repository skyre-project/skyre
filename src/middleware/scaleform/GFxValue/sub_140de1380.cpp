// name: GASGlowFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASGlowFilterCtorFunction::Register(GASGlobalContext *))
// sub_140de1380: Scaleform AS3 class/prototype registration helper (key 0x27)
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140de1380.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include <stdint.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140de1380_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1380_p) == 0x14, "Struct_140de1380_p layout");
}

namespace {
// Struct_140de1380_cls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_cls_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de1380_cls_2) == 0x80, "Struct_140de1380_cls_2 layout");
}

namespace {
// Struct_140de1380_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de1380_vt) == 0x58, "Struct_140de1380_vt layout");
}

namespace {
// Struct_140de1380_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_p_2 {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1380_p_2) == 0x288, "Struct_140de1380_p_2 layout");
}

namespace {
// Struct_140de1380_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_a2 {
    unsigned char _pad_0[0x148];
    unsigned char className[0x3B8];        // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char Prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140de1380_a2) == 0x508, "Struct_140de1380_a2 layout");
}

namespace {
// Struct_140de1380_unk548: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1380_unk548 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1380_unk548) == 0x28, "Struct_140de1380_unk548 layout");
}

namespace {
// Struct_140de1380_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de1380_s {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1380_s) == 0x14, "Struct_140de1380_s layout");
}

namespace {
// Struct_140de1380_cls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1380_cls {
    void* __vftable;  // 00  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* proto;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x38];
    unsigned int Filter_Blur_Mode;                 // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned int Filter_Blur_BlurX;                 // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned int Filter_Blur_BlurY;                 // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_7C[0x8];
    unsigned int Filter_Blur_Offset_y;  // 84  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_88[0x8];
    unsigned int Filter_Blur_Strength;                 // 90  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char Filter_Blur_cxform[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_98[0x70];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1380_cls) == 0x110, "Struct_140de1380_cls layout");
}

namespace {
// Struct_140de1380_oldProto: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1380_oldProto {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de1380_oldProto) == 0x18, "Struct_140de1380_oldProto layout");
}

namespace {
// Struct_140de1380_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1380_sub {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140de1380_sub) == 0x40, "Struct_140de1380_sub layout");
}

namespace {
struct Obj {};

struct Ctx16 {
    void* p;
    unsigned char tag;
};

struct Val24 {
    void* a;
    void* b;
    unsigned char flags;
    unsigned char pad[7];
    unsigned char functionFlags;  // 18
};
}  // namespace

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
extern "C" GASBitmapFilterCtorFunction* GASBitmapFilterCtorFunction_Register(char* src, Struct_140dddd70* a2);
extern "C" void GASGlowFilterCtorFunction_GlobalCtor();  // 140de0cc0

extern "C" char vtbl_141a399a8[];
extern "C" char vtbl_141a399f0[];
extern "C" char DAT_141a3a228[];
extern "C" char vtbl_141a3a338[];
extern "C" char vtbl_141a3a380[];
extern "C" char vtbl_141a3a428[];
extern "C" char vtbl_141a3a430[];
extern "C" char vtbl_141a3a478[];
extern "C" char vtbl_141a3a520[];
extern "C" char vtbl_141a3a528[];
extern "C" char vtbl_141a3a5b0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GASFunctionRef* sub_140de1380(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dddd70* context /* src: GUESS (low) */) {
    Ctx16 ctx;
    Val24 val;
    long long classNameRef;
    long long protoRef;

    Struct_140de1380_s* s = (Struct_140de1380_s*)context->unk138;
    classNameRef = (long long)s;
    s->refCount += 1;
    if (!GASGlobalContext_GetBuiltinClassRegistrar((char*)context, &classNameRef)) {
        GASBitmapFilterCtorFunction_Register((char*)&val, context);
        unsigned char f = val.flags;
        if ((f & 2) == 0) {
            Struct_140de1380_p* p = (Struct_140de1380_p*)val.a;
            if (p) {
                int rc = p->refCount;
                if (rc & 0x3FFFFFF) {
                    p->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)p);
                    f = val.flags;
                }
            }
        }
        val.a = nullptr;
        if ((f & 1) == 0) {
            Struct_140de1380_p* p = (Struct_140de1380_p*)val.b;
            if (p) {
                int rc = p->refCount;
                if (rc & 0x3FFFFFF) {
                    p->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)p);
                }
            }
        }
    }

    void* heap = context->unk520;
    ctx.p = context;
    ctx.tag = 8;
    typedef void* (*AllocFn)(void*, unsigned long long, unsigned long long);
    void** fnObj = (void**)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (fnObj) {
        GASCFunctionObject_ctor_16080(fnObj, &ctx.p, (void*)&GASGlowFilterCtorFunction_GlobalCtor);
        fnObj[0] = vtbl_141a3a528;
        fnObj[4] = vtbl_141a3a5b0;
    } else {
        fnObj = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = fnObj;
    src->LocalFrame = nullptr;

    void* heap2 = context->unk520;
    Struct_140de1380_cls* cls = (Struct_140de1380_cls*)(*(AllocFn*)(*(char**)heap2 + 0x50))(heap2, 0x148, 0);
    if (cls) {
        Struct_140de1380_oldProto* proto = (Struct_140de1380_oldProto*)GASGlobalContext_GetPrototype((char*)context, 0x25);
        GASObject_ctor_10ff0((Obj*)cls, &ctx.p);
        cls->__vftable = vtbl_141a399a8;
        cls->objectInterface = vtbl_141a399f0;
        cls->Filter_Blur_Mode = 0;
        cls->Filter_Blur_BlurX = 0x40A00000u;
        cls->Filter_Blur_BlurY = 0x40A00000u;
        *(unsigned long long*)((Struct_140de1380_cls_2*)cls)->quality = 1;
        cls->Filter_Blur_Offset_y = 0;
        cls->Filter_Blur_Strength = 0x3F800000u;
        GRenderer_Cxform_ctor((char*)&cls->Filter_Blur_cxform);
        if (cls->proto == nullptr) {
            Struct_140de1380_vt* vt = (Struct_140de1380_vt*)cls->objectInterface;
            *(unsigned char*)&classNameRef = 3;
            *(unsigned char*)&val = 0xA;
            typedef void (*VFn50)(void*, void*, void*, void*, void*);
            (*(VFn50*)vt->unk50)(&cls->objectInterface, &ctx, ((Struct_140de1380_p_2*)ctx.p)->constructorName, &val, &classNameRef);
            GASValue_dtor((char*)&val);
        }
        if (proto) {
            proto->refCount = ((unsigned int)proto->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140de1380_p* oldProto = (Struct_140de1380_p*)cls->proto;
        if (oldProto) {
            int rc = oldProto->refCount;
            if (rc & 0x3FFFFFF) {
                oldProto->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
            }
        }
        cls->proto = proto;
        Struct_140de1380_sub* sub = (Struct_140de1380_sub*)&cls->prototypeBase;
        sub->unk18 = 0;
        sub->unk08 = 0;
        sub->unk10 = 0;
        sub->unk30 = 0;
        sub->unk20 = 0;
        sub->unk28 = 0;
        sub->unk38 = 0;
        cls->__vftable = vtbl_141a3a338;
        cls->objectInterface = vtbl_141a3a380;
        sub->unk00 = vtbl_141a3a428;
        GASObject_SetConstMemberRaw((char*)sub, (char*)cls, (long long**)&ctx, src);
        *(unsigned char*)&protoRef = 0;
        cls->__vftable = vtbl_141a3a430;
        cls->objectInterface = vtbl_141a3a478;
        sub->unk00 = vtbl_141a3a520;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)sub, (long long)cls, (long long*)&ctx, (long long*)DAT_141a3a228, (unsigned long long)&protoRef);
        cls->refCount = ((unsigned int)cls->refCount + 1) & 0x8FFFFFFFu;
    } else {
        cls = nullptr;
    }

    protoRef = (long long)cls;
    *(unsigned int*)&classNameRef = 0x27;
    val.a = &classNameRef;
    val.b = &protoRef;
    unsigned char* kb = (unsigned char*)&classNameRef;
    unsigned long long h = (unsigned long long)kb[3] * 0x1003Full + (unsigned long long)kb[2];
    h = h * 0x1003Full + (unsigned long long)kb[1];
    h = h * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned long long)kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((Struct_140de1380_a2*)context)->Prototypes, ((Struct_140de1380_a2*)context)->Prototypes, &val.a, h);

    Struct_140de1380_cls* c30 = (Struct_140de1380_cls*)protoRef;
    if (c30) {
        int rc = c30->refCount;
        if (rc & 0x3FFFFFF) {
            c30->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)c30);
        }
    }

    Struct_140ddf870* obj548 = (Struct_140ddf870*)context->unk548;
    *(unsigned char*)&classNameRef = 0;
    Struct_140de1380* vt548 = obj548->unk20;
    unsigned char* r = GASValue_ctor_0baa0((unsigned char*)&val, src);
    typedef void (*VFn50)(void*, void*, void*, void*, void*);
    (((VFn50)vt548->unk50))(((Struct_140de1380_unk548*)context->unk548)->objectInterface, &ctx, ((Struct_140de1380_a2*)context)->className, r, &classNameRef);
    GASValue_dtor((char*)&val);

    if (cls) {
        int rc = cls->refCount;
        if (rc & 0x3FFFFFF) {
            cls->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)cls);
        }
    }
    return src;
}
