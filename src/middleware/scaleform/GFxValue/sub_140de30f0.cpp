// name: GASBevelFilterProto::GASBevelFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBevelFilterProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de30f0: constructs an object at a1 (vtables, float defaults, sub-objects), releases old a1[0x30], stores a3 there
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140de30f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de30f0_self_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de30f0_self_2) == 0x80, "Struct_140de30f0_self_2 layout");
}

namespace {
// Struct_140de30f0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de30f0_v8 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de30f0_v8) == 0x58, "Struct_140de30f0_v8 layout");
}

namespace {
// Struct_140de30f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de30f0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de30f0_v10) == 0x18, "Struct_140de30f0_v10 layout");
}

namespace {
// Struct_140de30f0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de30f0_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140de30f0_a3) == 0x18, "Struct_140de30f0_a3 layout");
}

namespace {
// Struct_140de30f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140de30f0_self {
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
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned char unk120;               // 120
    unsigned char _pad_121[0x7];
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned char unk138;               // 138
    unsigned char _pad_139[0x7];
    unsigned long long unk140;  // 140
};
static_assert(sizeof(Struct_140de30f0_self) == 0x148, "Struct_140de30f0_self layout");
}

struct Obj;

extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a3ab98[];
extern "C" char DAT_141a3abe0[];
extern "C" char DAT_141a3ac88[];
extern "C" char DAT_141a3ac90[];
extern "C" char DAT_141a3aa88[];
extern "C" char DAT_141a3acd8[];
extern "C" char DAT_141a3ad80[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" char* sub_140de30f0(Struct_140de30f0_self* self, long long* stringContext /* src: GUESS (medium) */, Struct_140de30f0_a3* prototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    char buffer[32];
    char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASBitmapFilterObject_vftable;
    self->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
    self->Filter_Blur_Mode = 0;
    self->Filter_Blur_BlurX = 0x40A00000;
    self->Filter_Blur_BlurY = 0x40A00000;
    *(unsigned long long*)((Struct_140de30f0_self_2*)self)->quality = 1;
    self->Filter_Blur_Offset_y = 0;
    self->Filter_Blur_Strength = 0x3F800000;
    GRenderer_Cxform_ctor((char*)&self->Filter_Blur_cxform);
    if (self->pProto == 0) {
        Struct_140de30f0_v8* unk20 = (Struct_140de30f0_v8*)self->objectInterfaceVtable;
        long long constructorName = *stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xA;
        (*(void (**)(char*, long long*, long long, char*, char*))unk20->unk50)((char*)&self->objectInterfaceVtable, stringContext, constructorName, buffer, &flags);
        GASValue_dtor(buffer);
    }
    if (prototype)
        prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
    Struct_140de30f0_v10* unk30 = (Struct_140de30f0_v10*)self->pProto;
    if (unk30) {
        unsigned unk10 = unk30->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = prototype;
    self->unk120 = 0;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk138 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk140 = 0;
    self->__vftable = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASBevelFilterObject_GASEnvironment_vftable_108;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    flags = 0;
    self->__vftable = DAT_141a3ac90;
    self->objectInterfaceVtable = DAT_141a3acd8;
    self->prototypeBase = DAT_141a3ad80;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->prototypeBase, (long long)self, stringContext, (long long*)DAT_141a3aa88, (unsigned long long)&flags);
    return (char*)self;
}
