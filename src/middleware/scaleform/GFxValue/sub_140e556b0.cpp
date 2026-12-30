// name: GASStyleSheetProto::GASStyleSheetProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASStyleSheetProto)
// sub_140e556b0: constructs an object at a1 (vtable setup, member init, sub-object ctors); returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140e556b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140e556b0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned char styleString[0x10];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char prototypeBase[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e556b0_a1) == 0x90, "Struct_140e556b0_a1 layout");
}

namespace {
// Struct_140e556b0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e556b0_b {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e556b0_b) == 0x40, "Struct_140e556b0_b layout");
}

struct Obj;

extern "C" char DAT_141a3f550[];
extern "C" char DAT_141a3f598[];
extern "C" char DAT_141a3f640[];
extern "C" char DAT_141a3f688[];
extern "C" char DAT_141a3f730[];
extern "C" char DAT_141a3f738[];
extern "C" char DAT_141a3f780[];
extern "C" char DAT_141a3f828[];
extern "C" char DAT_141a3f470[];

extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" void* sub_140e556b0(Struct_140e556b0_a1* self, void** stringContext /* src: GUESS (medium) */, char* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = DAT_141a3f550;
    self->objectInterfaceVtable = DAT_141a3f598;
    self->unk68 = 0;
    self->unk70 = 2;
    GStringLH_ctor_fd1b0(&self->styleString);
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, pprototype);
    Struct_140e556b0_b* b = (Struct_140e556b0_b*)&self->prototypeBase;
    b->unk18 = 0;
    b->unk08 = 0;
    b->unk10 = 0;
    b->unk30 = 0;
    b->unk20 = 0;
    b->unk28 = 0;
    b->unk38 = 0;
    self->__vftable = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_20;
    b->vtbl = GASPrototype_GASStyleSheetObject_GASEnvironment_vftable_88;
    GASObject_SetConstMemberRaw((char*)b, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a3f738;
    self->objectInterfaceVtable = DAT_141a3f780;
    b->vtbl = DAT_141a3f828;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)b, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a3f470, (unsigned long long)&flags);
    return self;
}
