// name: GASColorMatrixFilterProto::GASColorMatrixFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASColorMatrixFilterProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de50d0: object init (vtables, fields, conditional virtual call, refcount swap, two sub-inits); returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140de50d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de50d0_a1_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de50d0_a1_2) == 0x80, "Struct_140de50d0_a1_2 layout");
}

namespace {
// Struct_140de50d0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de50d0_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de50d0_vt) == 0x58, "Struct_140de50d0_vt layout");
}

namespace {
// Struct_140de50d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de50d0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de50d0_v10) == 0x18, "Struct_140de50d0_v10 layout");
}

namespace {
// Struct_140de50d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140de50d0_a1 {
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
    unsigned char Filter_Blur_cxform[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASBitmapFilterObject)
    unsigned char _pad_98[0x70];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de50d0_a1) == 0x110, "Struct_140de50d0_a1 layout");
}

namespace {
// Struct_140de50d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de50d0_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de50d0_a3) == 0x18, "Struct_140de50d0_a3 layout");
}

namespace {
// Struct_140de50d0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de50d0_b {
    void* vtbl;                        // 00  src: GUESS (medium)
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
static_assert(sizeof(Struct_140de50d0_b) == 0x40, "Struct_140de50d0_b layout");
}

extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a3aff0[];
extern "C" char DAT_141a3b038[];
extern "C" char DAT_141a3b0e0[];
extern "C" char DAT_141a3b0e8[];
extern "C" char DAT_141a3b130[];
extern "C" char DAT_141a3b1d8[];
extern "C" char DAT_141a3aee0[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" char* sub_140de50d0(Struct_140de50d0_a1* self, long long** stringContext /* src: GUESS (medium) */, Struct_140de50d0_a3* prototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    char buffer[32];
    char flags;

    GASObject_ctor_10ff0(self, (void**)stringContext);
    self->__vftable = GASBitmapFilterObject_vftable;
    self->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
    self->Filter_Blur_Mode = 0;
    self->Filter_Blur_BlurX = 0x40a00000;
    self->Filter_Blur_BlurY = 0x40a00000;
    *(long long*)((Struct_140de50d0_a1_2*)self)->quality = 1;
    self->Filter_Blur_Offset_y = 0;
    self->Filter_Blur_Strength = 0x3f800000;
    GRenderer_Cxform_ctor((char*)&self->Filter_Blur_cxform);

    if (self->pProto == 0) {
        Struct_140de50d0_vt* vt = (Struct_140de50d0_vt*)self->objectInterfaceVtable;
        long long constructorName = (long long)*stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xa;
        (*(void (**)(char*, long long**, long long, char*, char*))vt->unk50)((char*)&self->objectInterfaceVtable, stringContext, constructorName, buffer, &flags);
        GASValue_dtor(buffer);
    }

    if (prototype) {
        prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
    }

    Struct_140de50d0_v10* unk30 = (Struct_140de50d0_v10*)self->pProto;
    if (unk30) {
        unsigned int unk10 = unk30->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }

    self->pProto = prototype;
    Struct_140de50d0_b* b = (Struct_140de50d0_b*)&self->prototypeBase;
    b->unk18 = 0;
    b->unk08 = 0;
    b->unk10 = 0;
    b->unk30 = 0;
    b->unk20 = 0;
    b->unk28 = 0;
    b->unk38 = 0;
    self->__vftable = GASPrototype_GASColorMatrixFilterObject_vftable;
    self->objectInterfaceVtable = GASPrototype_GASColorMatrixFilterObject_vftable_20;
    b->vtbl = GASPrototype_GASColorMatrixFilterObject_vftable_108;
    GASObject_SetConstMemberRaw((char*)b, (char*)self, stringContext, constructor);

    flags = 0;
    self->__vftable = DAT_141a3b0e8;
    self->objectInterfaceVtable = DAT_141a3b130;
    b->vtbl = DAT_141a3b1d8;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)b, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a3aee0, (unsigned long long)&flags);
    return (char*)self;
}
