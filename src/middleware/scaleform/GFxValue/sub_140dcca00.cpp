// name: GASSharedObjectProto::GASSharedObjectProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASSharedObjectProto)
// sub_140dcca00: object init (vtable stores, field zeroing, sub-object ctor calls); returns self.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dcca00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dcca00_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    void* gasPrototypeGASSharedObjectGASEnvironmentVtbl;                        // 78  src: GUESS (medium)
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    unsigned long long unkB0;  // B0
};
static_assert(sizeof(Struct_140dcca00_self) == 0xB8, "Struct_140dcca00_self layout");
}

struct Obj;

extern "C" char DAT_141a37768[];
extern "C" char DAT_141a377b0[];
extern "C" char DAT_141a37858[];
extern "C" char DAT_141a378a0[];
extern "C" char DAT_141a37948[];
extern "C" char DAT_141a37950[];
extern "C" char DAT_141a37998[];
extern "C" char DAT_141a37a40[];
extern "C" char DAT_141a376c0[];

extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char* sub_140dcca00(Struct_140dcca00_self* self, void** stringContext /* src: GUESS (medium) */, char* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = DAT_141a37768;
    self->objectInterfaceVtable = DAT_141a377b0;
    GString_ctor_fc9d0(&self->unk68);
    GString_ctor_fc9d0(&self->unk70);
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, pprototype);
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkB0 = 0;
    self->__vftable = GASPrototype_GASSharedObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASSharedObject_GASEnvironment_vftable_20;
    self->gasPrototypeGASSharedObjectGASEnvironmentVtbl = GASPrototype_GASSharedObject_GASEnvironment_vftable_78;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASSharedObjectGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a37950;
    self->objectInterfaceVtable = DAT_141a37998;
    self->gasPrototypeGASSharedObjectGASEnvironmentVtbl = DAT_141a37a40;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASSharedObjectGASEnvironmentVtbl, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a376c0, (unsigned long long)&flags);
    return (char*)self;
}
