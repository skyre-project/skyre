// name: GASBitmapFilterProto::GASBitmapFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBitmapFilterProto)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140ddd5d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd5d0_a1_2 {
    unsigned char _pad_0[0x7C];
    unsigned char quality[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ddd5d0_a1_2) == 0x80, "Struct_140ddd5d0_a1_2 layout");
}

namespace {
// Struct_140ddd5d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd5d0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddd5d0_v10) == 0x18, "Struct_140ddd5d0_v10 layout");
}

namespace {
// Struct_140ddd5d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140ddd5d0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x38];
    unsigned int modeFlags;                 // 70  src: GUESS (low)
    unsigned int blurX;                 // 74  src: GUESS (low)
    unsigned int blurY;                 // 78  src: GUESS (low)
    unsigned char _pad_7C[0x8];
    unsigned int offsetY;  // 84  src: GUESS (low)
    unsigned char _pad_88[0x8];
    unsigned int strength;                 // 90  src: GUESS (medium)
    unsigned char colorTransform[0x74];          // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
static_assert(sizeof(Struct_140ddd5d0_a1) == 0x148, "Struct_140ddd5d0_a1 layout");
}

namespace {
// Struct_140ddd5d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd5d0_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddd5d0_a3) == 0x18, "Struct_140ddd5d0_a3 layout");
}
struct Obj;
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a39a98[];
extern "C" char DAT_141a39ae0[];
extern "C" char DAT_141a39b88[];
extern "C" char DAT_141a39b90[];
extern "C" char DAT_141a39bd8[];
extern "C" char DAT_141a39c80[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
// sub_140ddd5d0: init sub-object chain on a1, optional vfunc callback, refcount swap at +0x30, rebind vtables.
extern "C" char* sub_140ddd5d0(Struct_140ddd5d0_a1* self, long long* stringContext /* src: GUESS (medium) */, Struct_140ddd5d0_a3* prototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[32];
    char propertyFlags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASBitmapFilterObject_vftable;
    self->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
    self->modeFlags = 0;
    self->blurX = 0x40A00000;
    self->blurY = 0x40A00000;
    *(long long*)((Struct_140ddd5d0_a1_2*)self)->quality = 1;
    self->offsetY = 0;
    self->strength = 0x3F800000;
    GRenderer_Cxform_ctor((char*)&self->colorTransform);
    if (self->pProto == nullptr) {
        char* unk20 = (char*)self->objectInterfaceVtable;
        long long constructorName = *stringContext + 0x280;
        propertyFlags = 3;
        buffer[0] = 0xA;
        (*(void (**)(char*, long long*, long long, unsigned char*, char*))(unk20 + 0x50))((char*)&self->objectInterfaceVtable, stringContext, constructorName, buffer, &propertyFlags);
        GASValue_dtor((char*)buffer);
    }
    if (prototype)
        prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
    {
        Struct_140ddd5d0_v10* unk30 = (Struct_140ddd5d0_v10*)self->pProto;
        if (unk30) {
            unsigned unk10 = unk30->refCount;
            if ((unk10 & 0x3FFFFFF) != 0) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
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
    self->__vftable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASBitmapFilterObject_vftable_108;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    self->__vftable = GASBitmapFilterProto_vftable;
    self->objectInterfaceVtable = GASBitmapFilterProto_vftable_20;
    self->prototypeBase = GASBitmapFilterProto_vftable_108;
    return (char*)self;
}
