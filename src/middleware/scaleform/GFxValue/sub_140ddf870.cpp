// name: GASDropShadowFilterCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.693, 8 matched callees agree; declared GASFunctionRef GASDropShadowFilterCtorFunction::Register(GASGlobalContext *))
// sub_140ddf870: Scaleform GFx class/prototype registration (0x25 / 0x26)
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140ddf870.h"
#include "types/Struct_140dddd70.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140ddf870_v12_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_v12_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ddf870_v12_2) == 0x80, "Struct_140ddf870_v12_2 layout");
}

namespace {
// Struct_140ddf870_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ddf870_vt) == 0x58, "Struct_140ddf870_vt layout");
}

namespace {
// Struct_140ddf870_vm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_vm {
    unsigned char _pad_0[0x280];
    unsigned char constructorName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_vm) == 0x288, "Struct_140ddf870_vm layout");
}

namespace {
// Struct_140ddf870_old30_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_old30_2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_old30_2) == 0x14, "Struct_140ddf870_old30_2 layout");
}

namespace {
// Struct_140ddf870_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_a2 {
    unsigned char _pad_0[0x140];
    unsigned char className[0x3C0];        // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char Prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140ddf870_a2) == 0x508, "Struct_140ddf870_a2 layout");
}

namespace {
// Struct_140ddf870_unk548: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddf870_unk548 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_unk548) == 0x28, "Struct_140ddf870_unk548 layout");
}

namespace {
// Struct_140ddf870_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddf870_v29 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_v29) == 0x14, "Struct_140ddf870_v29 layout");
}

namespace {
// Struct_140ddf870_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddf870_p0 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_p0) == 0x14, "Struct_140ddf870_p0 layout");
}

namespace {
// Struct_140ddf870_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddf870_p1 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_p1) == 0x14, "Struct_140ddf870_p1 layout");
}

namespace {
// Struct_140ddf870_old30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddf870_old30 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddf870_old30) == 0x18, "Struct_140ddf870_old30 layout");
}

namespace {
// Struct_140ddf870_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddf870_sub {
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
static_assert(sizeof(Struct_140ddf870_sub) == 0x40, "Struct_140ddf870_sub layout");
}

namespace {
// Struct_140ddf870_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddf870_v12 {
    void* __vftable;  // 00  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* prototype;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x38];
    int Filter_Blur_Mode;                          // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    int Filter_Blur_BlurX;                          // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    int Filter_Blur_BlurY;                          // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_7C[0x8];
    int Filter_Blur_Offset_y;  // 84  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_88[0x8];
    int Filter_Blur_Strength;                          // 90  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char Filter_Blur_cxform[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_98[0x70];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddf870_v12) == 0x110, "Struct_140ddf870_v12 layout");
}

namespace {
struct Obj {};

struct CtxPair {
    void* vm;
    unsigned char tag;
};

struct ValHolder {
    void* p0;
    void* p1;
    unsigned char flags;
    char room[0x18];  // retail slot rsp0-0x48 is 0x30; sub_140d0baa0 touches +0x18
};
}  // namespace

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
extern "C" void GASDropShadowFilterCtorFunction_GlobalCtor(void*);  // 140ddef10

extern "C" char vtbl_141a399a8[];
extern "C" char vtbl_141a399f0[];
extern "C" char DAT_141a39db8[];
extern "C" char vtbl_141a39ec8[];
extern "C" char vtbl_141a39f10[];
extern "C" char vtbl_141a39fb8[];
extern "C" char vtbl_141a39fc0[];
extern "C" char vtbl_141a3a008[];
extern "C" char vtbl_141a3a0b0[];
extern "C" char vtbl_141a3a0b8[];
extern "C" char vtbl_141a3a140[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140ddf870(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140dddd70* context /* src: GUESS (low) */) {
    CtxPair ctxPair;
    ValHolder valueHolder;
    Struct_140ddf870_v29* flagWord;
    long long protoRef;

    flagWord = (Struct_140ddf870_v29*)context->unk138;
    flagWord->refCount += 1;
    if (!GASGlobalContext_GetBuiltinClassRegistrar((char*)context, (long long*)&flagWord)) {
        GASBitmapFilterCtorFunction_Register((char*)&valueHolder, context);
        unsigned char f = valueHolder.flags;
        if ((f & 2) == 0) {
            Struct_140ddf870_p0* firstRef = (Struct_140ddf870_p0*)valueHolder.p0;
            if (firstRef) {
                int rc = firstRef->refCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    firstRef->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)firstRef);
                    f = valueHolder.flags;
                }
            }
        }
        valueHolder.p0 = nullptr;
        if ((f & 1) == 0) {
            Struct_140ddf870_p1* secondRef = (Struct_140ddf870_p1*)valueHolder.p1;
            if (secondRef) {
                int rc = secondRef->refCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    secondRef->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)secondRef);
                }
            }
        }
    }

    void* heap = context->unk520;
    ctxPair.vm = context;
    ctxPair.tag = 8;
    void** ctorObject = (void**)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080(ctorObject, (void**)&ctxPair, (void*)&GASDropShadowFilterCtorFunction_GlobalCtor);
        ctorObject[0] = vtbl_141a3a0b8;
        ctorObject[4] = vtbl_141a3a140;
    } else {
        ctorObject = nullptr;
    }

    src->Flags = 0;
    *(void**)&src->Function = ctorObject;
    src->LocalFrame = nullptr;

    void* heap2 = context->unk520;
    Struct_140ddf870_v12* filterProto = (Struct_140ddf870_v12*)(*(void*(__fastcall**)(void*, size_t, size_t))(*(char**)heap2 + 0x50))(heap2, 0x148, 0);
    if (filterProto) {
        Struct_140ddf870_old30* prototype = (Struct_140ddf870_old30*)GASGlobalContext_GetPrototype((char*)context, 0x25);
        GASObject_ctor_10ff0((Obj*)filterProto, (void**)&ctxPair);
        filterProto->__vftable = vtbl_141a399a8;
        filterProto->objectInterface = vtbl_141a399f0;
        filterProto->Filter_Blur_Mode = 0;
        filterProto->Filter_Blur_BlurX = 0x40A00000;
        filterProto->Filter_Blur_BlurY = 0x40A00000;
        *(long long*)((Struct_140ddf870_v12_2*)filterProto)->quality = 1;
        filterProto->Filter_Blur_Offset_y = 0;
        filterProto->Filter_Blur_Strength = 0x3F800000;
        GRenderer_Cxform_ctor((char*)&filterProto->Filter_Blur_cxform);
        if (filterProto->prototype == nullptr) {
            Struct_140ddf870_vt* vt = (Struct_140ddf870_vt*)filterProto->objectInterface;
            *(unsigned char*)&flagWord = 3;
            *(unsigned char*)&valueHolder = 0xA;
            (*(void(__fastcall**)(char*, CtxPair*, char*, ValHolder*, long long*))vt->unk50)(
                (char*)&filterProto->objectInterface,
                &ctxPair,
                (char*)((Struct_140ddf870_vm*)ctxPair.vm)->constructorName,
                &valueHolder,
                (long long*)&flagWord);
            GASValue_dtor((char*)&valueHolder);
        }
        if (prototype) {
            prototype->refCount = ((unsigned int)prototype->refCount + 1) & 0x8FFFFFFFu;
        }
        Struct_140ddf870_old30_2* old30 = (Struct_140ddf870_old30_2*)filterProto->prototype;
        if (old30) {
            int rc = old30->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                old30->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)old30);
            }
        }
        filterProto->prototype = prototype;
        Struct_140ddf870_sub* sub = (Struct_140ddf870_sub*)&filterProto->prototypeBase;
        filterProto->Filter_Blur_Mode = 2;
        sub->unk18 = 0;
        sub->unk08 = 0;
        sub->unk10 = 0;
        sub->unk30 = 0;
        sub->unk20 = 0;
        sub->unk28 = 0;
        sub->unk38 = 0;
        filterProto->__vftable = vtbl_141a39ec8;
        filterProto->objectInterface = vtbl_141a39f10;
        sub->unk00 = vtbl_141a39fb8;
        GASObject_SetConstMemberRaw((char*)sub, (char*)filterProto, (long long**)&ctxPair, src);
        *(unsigned char*)&protoRef = 0;
        filterProto->__vftable = vtbl_141a39fc0;
        filterProto->objectInterface = vtbl_141a3a008;
        sub->unk00 = vtbl_141a3a0b0;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)sub, (long long)filterProto, (long long*)&ctxPair, (long long*)DAT_141a39db8, (unsigned long long)&protoRef);
        filterProto->refCount = ((unsigned int)filterProto->refCount + 1) & 0x8FFFFFFFu;
    } else {
        filterProto = nullptr;
    }

    protoRef = (long long)filterProto;
    *(int*)&flagWord = 0x26;
    valueHolder.p0 = &flagWord;
    valueHolder.p1 = &protoRef;
    unsigned char* kb = (unsigned char*)&flagWord;
    unsigned long long h = 0x1505ull;
    h = h * 0x1003Full + kb[3];
    h = h * 0x1003Full + kb[2];
    h = h * 0x1003Full + kb[1];
    h = h * 0x1003Full + kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((Struct_140ddf870_a2*)context)->Prototypes, ((Struct_140ddf870_a2*)context)->Prototypes, (void**)&valueHolder, h);

    Struct_140ddf870_v12* oldProto = (Struct_140ddf870_v12*)protoRef;
    if (oldProto) {
        int rc = oldProto->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            oldProto->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
        }
    }

    Struct_140ddf870* obj548 = (Struct_140ddf870*)context->unk548;
    *(unsigned char*)&flagWord = 0;
    Struct_140ddf870_vt* vt548 = (Struct_140ddf870_vt*)obj548->unk20;
    unsigned char* r = GASValue_ctor_0baa0((unsigned char*)&valueHolder, src);
    (*(void(__fastcall**)(char*, CtxPair*, char*, unsigned char*, long long*))vt548->unk50)(
        (char*)((Struct_140ddf870_unk548*)context->unk548)->objectInterface,
        &ctxPair,
        (char*)((Struct_140ddf870_a2*)context)->className,
        r,
        (long long*)&flagWord);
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
