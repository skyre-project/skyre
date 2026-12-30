#include "global_names.h"
// name: GASDropShadowFilterProto::GASDropShadowFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASDropShadowFilterProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dde4b0: constructs an object at a1 (vtables, fields, optional vfunc init, refcounted swap at +0x30, sub-object inits); returns a1.

namespace {
// Struct_140dde4b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde4b0_a1_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dde4b0_a1_2) == 0x80, "Struct_140dde4b0_a1_2 layout");
}

namespace {
// Struct_140dde4b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde4b0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dde4b0_unk20) == 0x58, "Struct_140dde4b0_unk20 layout");
}

namespace {
// Struct_140dde4b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde4b0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dde4b0_v10) == 0x18, "Struct_140dde4b0_v10 layout");
}

namespace {
// Struct_140dde4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dde4b0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x38];
    int Filter_Blur_Mode;                          // 70  src: GUESS (low) (field of GASBitmapFilterObject)
    int Filter_Blur_BlurX;                          // 74  src: GUESS (low) (field of GASBitmapFilterObject)
    int Filter_Blur_BlurY;                          // 78  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_7C[0x8];
    int Filter_Blur_Offset_y;  // 84  src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_88[0x8];
    int Filter_Blur_Strength;                          // 90  src: GUESS (low) (field of GASBitmapFilterObject)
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
static_assert(sizeof(Struct_140dde4b0_a1) == 0x148, "Struct_140dde4b0_a1 layout");
}

namespace {
// Struct_140dde4b0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dde4b0_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dde4b0_a3) == 0x18, "Struct_140dde4b0_a3 layout");
}
struct Obj;
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a39ec8[];
extern "C" char DAT_141a39f10[];
extern "C" char DAT_141a39fb8[];
extern "C" char DAT_141a39fc0[];
extern "C" char DAT_141a39db8[];
extern "C" char DAT_141a3a008[];
extern "C" char DAT_141a3a0b0[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" char* sub_140dde4b0(Struct_140dde4b0_a1* self, char* stringContext /* src: GUESS (medium) */, Struct_140dde4b0_a3* prototype /* src: GUESS (medium) */, char* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[32];
    unsigned char flags;
    long long unk20;
    long long constructorName;
    Struct_140dde4b0_v10* unk30;
    int unk10;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASBitmapFilterObject_vftable;
    self->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
    self->Filter_Blur_Mode = 0;
    self->Filter_Blur_BlurX = 0x40A00000;
    self->Filter_Blur_BlurY = 0x40A00000;
    *(long long*)((Struct_140dde4b0_a1_2*)self)->quality = 1;
    self->Filter_Blur_Offset_y = 0;
    self->Filter_Blur_Strength = 0x3F800000;
    GRenderer_Cxform_ctor((char*)&self->Filter_Blur_cxform);
    if (!self->pProto) {
        unk20 = (long long)self->objectInterfaceVtable;
        constructorName = *(long long*)stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xA;
        (*(void (**)(char*, char*, long long, unsigned char*, unsigned char*))((Struct_140dde4b0_unk20*)self->objectInterfaceVtable)->unk50)((char*)&self->objectInterfaceVtable, stringContext, constructorName, buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (prototype)
        prototype->refCount = ((unsigned int)prototype->refCount + 1) & 0x8FFFFFFF;
    unk30 = (Struct_140dde4b0_v10*)self->pProto;
    if (unk30) {
        unk10 = unk30->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = prototype;
    self->Filter_Blur_Mode = 2;
    self->unk120 = 0;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk138 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk140 = 0;
    self->__vftable = GASPrototype_GASDropShadowFilterObject_vftable;
    self->objectInterfaceVtable = GASPrototype_GASDropShadowFilterObject_vftable_20;
    self->prototypeBase = GASPrototype_GASDropShadowFilterObject_vftable_108;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    flags = 0;
    self->__vftable = DAT_141a39fc0;
    self->objectInterfaceVtable = DAT_141a3a008;
    self->prototypeBase = DAT_141a3a0b0;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->prototypeBase, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a39db8, (unsigned long long)&flags);
    return (char*)self;
}
