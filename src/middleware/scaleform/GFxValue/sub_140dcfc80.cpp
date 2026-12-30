// name: GASPrototype<GASTextSnapshotObject, GASEnvironment>::GASPrototype<GASTextSnapshotObject, GASEnvironment>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 3 matched callees agree; declared GASPrototype<GASTextSnapshotObject,GASEnvironment>::GASPrototype<GASTextSnapshotObject,GASEnvironment>(GASStringContext *,GASObject *,GASFunctionRef const &))
// sub_140dcfc80: constructs object at a1 (vtables, sub-object inits, zeroed 0x90 block); returns a1
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dcfc80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dcfc80_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned char snapshotData[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dcfc80_a1) == 0x98, "Struct_140dcfc80_a1 layout");
}

namespace {
// Struct_140dcfc80_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcfc80_b {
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
static_assert(sizeof(Struct_140dcfc80_b) == 0x40, "Struct_140dcfc80_b layout");
}
struct Obj;
extern "C" char DAT_141a37d30[];
extern "C" char DAT_141a37d78[];
extern "C" char DAT_141a37e20[];
extern "C" char DAT_141a37e68[];
extern "C" char DAT_141a37f10[];
extern "C" char DAT_141a37f18[];
extern "C" char DAT_141a37f60[];
extern "C" char DAT_141a38008[];
extern "C" char DAT_141a37bf0[];
extern "C" void GFxStaticTextSnapshotData_ctor(void* self);  // 140e07fb0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char* sub_140dcfc80(Struct_140dcfc80_a1* self, void** stringContext, char* protoObj, void* src /* src: GUESS (medium) */) {
    unsigned char flags;
    Struct_140dcfc80_b* b;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASTextSnapshotObject_vftable;
    self->objectInterfaceVtable = GASTextSnapshotObject_vftable_GASObjectInterface;
    GFxStaticTextSnapshotData_ctor(&self->snapshotData);
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, protoObj);
    b = (Struct_140dcfc80_b*)&self->prototypeBase;
    b->unk08 = 0;
    b->unk10 = 0;
    b->unk18 = 0;
    b->unk30 = 0;
    b->unk20 = 0;
    b->unk28 = 0;
    b->unk38 = 0;
    self->__vftable = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_20;
    b->vtbl = GASPrototype_GASTextSnapshotObject_GASEnvironment_vftable_90;
    GASObject_SetConstMemberRaw((char*)b, (char*)self, (long long**)stringContext, src);
    flags = 6;
    self->__vftable = DAT_141a37f18;
    self->objectInterfaceVtable = DAT_141a37f60;
    b->vtbl = DAT_141a38008;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)b, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a37bf0, (unsigned long long)&flags);
    return (char*)self;
}
