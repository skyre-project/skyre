#include "global_names.h"
// name: GASMathProto::GASMathProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMathProto)
// sub_140db7870: constructor-style init; sets vtables at +0/+0x20/+0x68, runs sub-inits, zeroes fields, returns this.

namespace {
// Struct_140db7870_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db7870_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* gasPrototypeGASMathGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    void* unk70;                        // 70
    void* unk78;                        // 78
    char unk80;                         // 80
    unsigned char _pad_81[0x7];
    void* unk88;                        // 88
    void* unk90;                        // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x7];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140db7870_a1) == 0xA8, "Struct_140db7870_a1 layout");
}
struct Obj;
extern "C" char DAT_141a341b8[];
extern "C" char DAT_141a34200[];
extern "C" char DAT_141a342a8[];
extern "C" char DAT_141a342f0[];
extern "C" char DAT_141a34398[];
extern "C" char DAT_141a343a0[];
extern "C" char DAT_141a343e8[];
extern "C" char DAT_141a34490[];
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210

extern "C" void* sub_140db7870(Struct_140db7870_a1* self, void** stringContext /* src: GUESS (medium) */, char* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASMath_vftable;
    self->objectInterfaceVtable = GASMath_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, pprototype);
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->__vftable = GASPrototype_GASMath_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMath_GASEnvironment_vftable_20;
    self->gasPrototypeGASMathGASEnvironmentVtbl = GASPrototype_GASMath_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASMathGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    self->__vftable = DAT_141a343a0;
    self->objectInterfaceVtable = DAT_141a343e8;
    self->gasPrototypeGASMathGASEnvironmentVtbl = DAT_141a34490;
    return self;
}
