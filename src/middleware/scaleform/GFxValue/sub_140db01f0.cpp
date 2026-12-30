#include "global_names.h"
// name: GASStageProto::GASStageProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASStageProto)
// sub_140db01f0: object ctor - vtable setup, field zeroing, sub-init calls; returns this

namespace {
// Struct_140db01f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db01f0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* gasPrototypeGASStageObjectGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    char unk80;                         // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140db01f0_a1) == 0xA8, "Struct_140db01f0_a1 layout");
}
struct Obj;
extern "C" char DAT_141a32ca0[];
extern "C" char DAT_141a32ce8[];
extern "C" char DAT_141a32d90[];
extern "C" char DAT_141a32dd8[];
extern "C" char DAT_141a32e80[];
extern "C" char DAT_141a32e88[];
extern "C" char DAT_141a32ed0[];
extern "C" char DAT_141a32f78[];
extern "C" char DAT_141a32c10[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" void* sub_140db01f0(Struct_140db01f0_a1* self, void** stringContext /* src: GUESS (medium) */, char* prototype /* src: GUESS (medium) */, char* constructor /* src: GUESS (medium) */) {
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = DAT_141a32ca0;
    self->objectInterfaceVtable = DAT_141a32ce8;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, prototype);
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->__vftable = GASPrototype_GASStageObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASStageObject_GASEnvironment_vftable_20;
    self->gasPrototypeGASStageObjectGASEnvironmentVtbl = GASPrototype_GASStageObject_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASStageObjectGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a32e88;
    self->objectInterfaceVtable = DAT_141a32ed0;
    self->gasPrototypeGASStageObjectGASEnvironmentVtbl = DAT_141a32f78;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASStageObjectGASEnvironmentVtbl, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a32c10, (unsigned long long)&flags);
    return self;
}
