// name: GASExternalInterfaceProto::GASExternalInterfaceProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASExternalInterfaceProto)
// sub_140dc26c0: object constructor, sets vtables, zeroes state fields, calls 4 init helpers, returns this.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dc26c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc26c0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* unk68;                        // 68
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140dc26c0_a1) == 0xA8, "Struct_140dc26c0_a1 layout");
}

struct Obj;
extern "C" char DAT_141a36190[];
extern "C" char DAT_141a361d8[];
extern "C" char DAT_141a36280[];
extern "C" char DAT_141a362c8[];
extern "C" char DAT_141a36370[];
extern "C" char DAT_141a36378[];
extern "C" char DAT_141a363c0[];
extern "C" char DAT_141a36468[];
extern "C" char DAT_141a36170[];

extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char* sub_140dc26c0(Struct_140dc26c0_a1* self, long long* stringContext /* src: GUESS (medium) */, char* prototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASExternalInterface_vftable;
    self->objectInterfaceVtable = GASExternalInterface_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->objectInterfaceVtable, stringContext, prototype);
    self->unk80 = 0;
    long long z = 0;
    self->unk70 = z;
    self->unk78 = z;
    self->unk98 = z;
    self->unk88 = z;
    self->unk90 = z;
    self->unkA0 = z;
    self->__vftable = GASPrototype_GASExternalInterface_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASExternalInterface_GASEnvironment_vftable_20;
    self->unk68 = GASPrototype_GASExternalInterface_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->unk68, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a36378;
    self->objectInterfaceVtable = DAT_141a363c0;
    self->unk68 = DAT_141a36468;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->unk68, (long long)self, stringContext,
                                         (long long*)DAT_141a36170, (unsigned long long)&flags);
    return (char*)self;
}
