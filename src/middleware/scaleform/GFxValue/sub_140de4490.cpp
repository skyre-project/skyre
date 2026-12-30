// name: GASBevelFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 8 matched callees agree; declared GASFunctionRef GASBevelFilterCtorFunction::Register(GASGlobalContext *))
// Reconstructs sub_140de4490 (Scaleform AS3 class/prototype registration and initialization)
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140de1380.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"
#include "types/GASObject.h"

namespace {
// Struct_140de4490_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4490_v12_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de4490_v12_2) == 0x80, "Struct_140de4490_v12_2 layout");
}

namespace {
// Struct_140de4490_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4490_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de4490_vt) == 0x58, "Struct_140de4490_vt layout");
}

namespace {
// Struct_140de4490_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4490_p {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_p) == 0x288, "Struct_140de4490_p layout");
}

namespace {
// Struct_140de4490_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4490_a2 {
    unsigned char _pad_0[0x158];
    unsigned char className[0x3A8];        // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char Prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140de4490_a2) == 0x508, "Struct_140de4490_a2 layout");
}

namespace {
// Struct_140de4490_unk548: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4490_unk548 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_unk548) == 0x28, "Struct_140de4490_unk548 layout");
}

namespace {
// Struct_140de4490_p138: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4490_p138 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_p138) == 0x14, "Struct_140de4490_p138 layout");
}

namespace {
// Struct_140de4490_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4490_c0 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_c0) == 0x14, "Struct_140de4490_c0 layout");
}

namespace {
// Struct_140de4490_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4490_c1 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_c1) == 0x14, "Struct_140de4490_c1 layout");
}

// GASObject in sub_140de4490: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140de4490_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4490_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4490_v13) == 0x14, "Struct_140de4490_v13 layout");
}

namespace {
// Struct_140de4490_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de4490_sub {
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
static_assert(sizeof(Struct_140de4490_sub) == 0x40, "Struct_140de4490_sub layout");
}

namespace {
// Struct_140de4490_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de4490_v12 {
    void* __vftable;  // 00  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    GASObject* prototype;  // 30  src: GUESS (low)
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
static_assert(sizeof(Struct_140de4490_v12) == 0x110, "Struct_140de4490_v12 layout");
}

namespace {
struct Obj {};

struct Local24 {
    void* p;
    unsigned char tag;
};

struct Local26 {
    void* p0;
    void* p1;
    unsigned char flags;
    char pad[23];
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" long long GASGlobalContext_GetBuiltinClassRegistrar(char* self, long long* className);  // 140d276a0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" GASBitmapFilterCtorFunction* GASBitmapFilterCtorFunction_Register(char* src, Struct_140dddd70* a2);
extern "C" void GASGradientBevelFilter_ctor(void*);  // 140de3aa0

extern "C" char vtbl_141a399a8[];
extern "C" char vtbl_141a399f0[];
extern "C" char DAT_141a3aa88[];
extern "C" char vtbl_141a3ab98[];
extern "C" char vtbl_141a3abe0[];
extern "C" char vtbl_141a3ac88[];
extern "C" char vtbl_141a3ac90[];
extern "C" char vtbl_141a3acd8[];
extern "C" char vtbl_141a3ad80[];
extern "C" char vtbl_141a3ad88[];
extern "C" char vtbl_141a3ae10[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140de4490(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dddd70* context /* src: GUESS (low) */) {
    Local24 ctxPair;
    Local26 valueHolder;
    long long flagWord;
    long long protoRef;

    Struct_140de4490_p138* registrarObj = (Struct_140de4490_p138*)context->unk138;
    flagWord = (long long)registrarObj;
    registrarObj->refCount += 1;
    if (!GASGlobalContext_GetBuiltinClassRegistrar((char*)context, &flagWord)) {
        GASBitmapFilterCtorFunction_Register((char*)&valueHolder, context);
        unsigned char f = valueHolder.flags;
        if ((f & 2) == 0) {
            Struct_140de4490_c0* c0 = (Struct_140de4490_c0*)valueHolder.p0;
            if (c0) {
                int rc = c0->refCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    c0->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)c0);
                    f = valueHolder.flags;
                }
            }
        }
        valueHolder.p0 = nullptr;
        if ((f & 1) == 0) {
            Struct_140de4490_c1* c1 = (Struct_140de4490_c1*)valueHolder.p1;
            if (c1) {
                int rc = c1->refCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    c1->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)c1);
                }
            }
        }
    }

    void* alloc = context->unk520;
    ctxPair.p = context;
    ctxPair.tag = 8;
    typedef void* (*AllocFn)(void*, size_t, long long);
    void** ctorObject = (void**)(*(AllocFn*)(*(char**)alloc + 0x50))(alloc, 0x70, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, &ctxPair.p, (void*)&GASGradientBevelFilter_ctor);
        ctorObject[0] = vtbl_141a3ad88;
        ctorObject[4] = vtbl_141a3ae10;
    } else {
        ctorObject = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = ctorObject;
    src->LocalFrame = nullptr;

    void* alloc2 = context->unk520;
    Struct_140de4490_v12* filterProto = (Struct_140de4490_v12*)(*(AllocFn*)(*(char**)alloc2 + 0x50))(alloc2, 0x148, 0);
    if (filterProto) {
        Struct_140de4490_v13* prototype = (Struct_140de4490_v13*)GASGlobalContext_GetPrototype((char*)context, 0x25);
        GASObject_ctor_10ff0((Obj*)filterProto, &ctxPair.p);
        filterProto->__vftable = vtbl_141a399a8;
        filterProto->objectInterface = vtbl_141a399f0;
        filterProto->Filter_Blur_Mode = 0;
        filterProto->Filter_Blur_BlurX = 0x40A00000;
        filterProto->Filter_Blur_BlurY = 0x40A00000;
        *(unsigned long long*)((Struct_140de4490_v12_2*)filterProto)->quality = 1;
        filterProto->Filter_Blur_Offset_y = 0;
        filterProto->Filter_Blur_Strength = 0x3F800000;
        GRenderer_Cxform_ctor((char*)&filterProto->Filter_Blur_cxform);
        if (filterProto->prototype == nullptr) {
            Struct_140de4490_vt* vt = (Struct_140de4490_vt*)filterProto->objectInterface;
            *(unsigned char*)&flagWord = 3;
            *(unsigned char*)&valueHolder = 0xA;
            typedef void (*VFn50)(void*, void*, void*, void*, void*);
            (*(VFn50*)vt->unk50)(
                &filterProto->objectInterface,
                &ctxPair,
                ((Struct_140de4490_p*)ctxPair.p)->constructorName,
                &valueHolder,
                &flagWord);
            GASValue_dtor((char*)&valueHolder);
        }
        if (prototype) {
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        }
        GASObject* old30 = filterProto->prototype;
        if (old30) {
            int rc = old30->RefCount;
            if ((rc & 0x3FFFFFF) != 0) {
                old30->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)old30);
            }
        }
        *(unsigned long long*)&filterProto->prototype = (unsigned long long)prototype;
        Struct_140de4490_sub* sub = (Struct_140de4490_sub*)&filterProto->prototypeBase;
        sub->unk18 = 0;
        sub->unk08 = 0;
        sub->unk10 = 0;
        sub->unk30 = 0;
        sub->unk20 = 0;
        sub->unk28 = 0;
        sub->unk38 = 0;
        filterProto->__vftable = vtbl_141a3ab98;
        filterProto->objectInterface = vtbl_141a3abe0;
        sub->unk00 = vtbl_141a3ac88;
        GASObject_SetConstMemberRaw((char*)sub, (char*)filterProto, (long long**)&ctxPair, src);
        *(unsigned char*)&protoRef = 0;
        filterProto->__vftable = vtbl_141a3ac90;
        filterProto->objectInterface = vtbl_141a3acd8;
        sub->unk00 = vtbl_141a3ad80;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)sub, (long long)filterProto, (long long*)&ctxPair, (long long*)DAT_141a3aa88, (unsigned long long)&protoRef);
        filterProto->refCount = ((unsigned int)filterProto->refCount + 1) & 0x8FFFFFFF;
    } else {
        filterProto = nullptr;
    }

    unsigned int key = 0x29;
    protoRef = (long long)filterProto;
    *(unsigned int*)&flagWord = key;
    valueHolder.p0 = &flagWord;
    valueHolder.p1 = &protoRef;

    unsigned char* kb = (unsigned char*)&flagWord;
    unsigned long long h = (unsigned long long)kb[3] * 0x1003Full + kb[2];
    h = h * 0x1003Full + kb[1];
    h = h * 0x1003Full + 0xB8908FFCB768F005ull + (unsigned char)key;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((Struct_140de4490_a2*)context)->Prototypes, ((Struct_140de4490_a2*)context)->Prototypes, &valueHolder.p0, h);

    Struct_140de4490_v12* c30 = (Struct_140de4490_v12*)protoRef;
    if (c30) {
        int rc = c30->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            c30->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)c30);
        }
    }

    Struct_140ddf870* globalObj = (Struct_140ddf870*)context->unk548;
    *(unsigned char*)&flagWord = 0;
    Struct_140de1380* vt548 = globalObj->unk20;
    unsigned char* r = GASValue_ctor_0baa0((unsigned char*)&valueHolder, src);
    typedef void (*VFn50_2)(void*, void*, void*, void*, void*);
    (((VFn50_2)vt548->unk50))(
        ((Struct_140de4490_unk548*)context->unk548)->objectInterface,
        &ctxPair,
        ((Struct_140de4490_a2*)context)->className,
        r,
        &flagWord);
    GASValue_dtor((char*)&valueHolder);

    if (filterProto) {
        int rc = filterProto->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            filterProto->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)filterProto);
        }
    }

    return src;
}
