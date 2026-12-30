// name: GASColorProto::GASColorProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASColorProto)
// sub_140d9ffe0: constructs object at self (vtable chain, field zeroing, helper init calls); returns self
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d9ffe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d9ffe0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    long long unk68;                    // 68
    void* prototypeBase;                        // 70  src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    char unk88;                         // 88
    unsigned char _pad_89[0x7];
    long long unk90;                    // 90
    long long unk98;                    // 98
    char unkA0;                         // A0
    unsigned char _pad_A1[0x7];
    long long unkA8;  // A8
};
static_assert(sizeof(Struct_140d9ffe0_a1) == 0xB0, "Struct_140d9ffe0_a1 layout");
}
struct Obj;
extern "C" char DAT_141a30860[];
extern "C" char DAT_141a308a8[];
extern "C" char DAT_141a30950[];
extern "C" char DAT_141a30998[];
extern "C" char DAT_141a30a40[];
extern "C" char DAT_141a30a48[];
extern "C" char DAT_141a30a90[];
extern "C" char DAT_141a30b38[];
extern "C" char DAT_141a307e0[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void* sub_140d9ffe0(Struct_140d9ffe0_a1* self, void** stringContext /* src: GUESS (medium) */, char* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASColorObject_vftable;
    self->objectInterfaceVtable = GASColorObject_vftable_GASObjectInterface;
    self->unk68 = 0;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, prototype);
    self->unk88 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unkA0 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA8 = 0;
    self->__vftable = GASPrototype_GASColorObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASColorObject_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASColorObject_GASEnvironment_vftable_70;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a30a48;
    self->objectInterfaceVtable = DAT_141a30a90;
    self->prototypeBase = DAT_141a30b38;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->prototypeBase, (long long)self, (long long*)stringContext, (long long*)DAT_141a307e0, (unsigned long long)&flags);
    return self;
}
