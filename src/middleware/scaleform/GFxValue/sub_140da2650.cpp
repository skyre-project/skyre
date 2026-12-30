#include "global_names.h"
// name: GASMatrixProto::GASMatrixProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMatrixProto)
// sub_140da2650: constructs object at a1 (vtable installs, field zeroing, sub-object init calls); returns a1.

namespace {
// Struct_140da2650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140da2650_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* prototypeBase;                        // 68  src: GUESS (medium)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140da2650_a1) == 0xA8, "Struct_140da2650_a1 layout");
}
extern "C" char DAT_141a30df8[];
extern "C" char DAT_141a30e40[];
extern "C" char DAT_141a30ee8[];
extern "C" char DAT_141a30f30[];
extern "C" char DAT_141a30fd8[];
extern "C" char DAT_141a30fe0[];
extern "C" char DAT_141a31028[];
extern "C" char DAT_141a310d0[];
extern "C" char DAT_141a30c90[];

struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char* sub_140da2650(Struct_140da2650_a1* self, void** stringContext /* src: GUESS (medium) */, char* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASMatrixObject_vftable;
    self->objectInterfaceVtable = GASMatrixObject_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, prototype);
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->__vftable = GASPrototype_GASMatrixObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMatrixObject_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASMatrixObject_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a30fe0;
    self->objectInterfaceVtable = DAT_141a31028;
    self->prototypeBase = DAT_141a310d0;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->prototypeBase, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a30c90, (unsigned long long)&flags);
    return (char*)self;
}
