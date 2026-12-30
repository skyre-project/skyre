#include "global_names.h"
// name: GASAsBroadcasterProto::GASAsBroadcasterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASAsBroadcasterProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db89d0: object init (vtable/field setup, refcounted member swap, two sub-init calls); returns a1

namespace {
// Struct_140db89d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db89d0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db89d0_v9) == 0x18, "Struct_140db89d0_v9 layout");
}

namespace {
// Struct_140db89d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db89d0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASAsBroadcasterGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    void* unk70;                        // 70
    void* unk78;                        // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140db89d0_a1) == 0xA8, "Struct_140db89d0_a1 layout");
}

namespace {
// Struct_140db89d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db89d0_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db89d0_a3) == 0x18, "Struct_140db89d0_a3 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_141a346c0[];
extern "C" char DAT_141a34708[];
extern "C" char DAT_141a347b0[];
extern "C" char DAT_141a347f8[];
extern "C" char DAT_141a348a0[];
extern "C" char DAT_141a348a8[];
extern "C" char DAT_141a348f0[];
extern "C" char DAT_141a34998[];
extern "C" char DAT_141a34660[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140db89d0(Struct_140db89d0_a1* self, void** stringContext /* src: GUESS (medium) */, Struct_140db89d0_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char buffer[56];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASAsBroadcaster_vftable;
    self->objectInterfaceVtable = GASAsBroadcaster_vftable_GASObjectInterface;
    if (self->pProto == nullptr) {
        long long* memberKey = (long long*)(*(char**)stringContext + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext, memberKey, buffer, &flags);
        GASValue_dtor(buffer);
    }
    if (pprototype)
        pprototype->refCount = ((unsigned int)pprototype->refCount + 1) & 0x8FFFFFFF;
    Struct_140db89d0_v9* unk30 = (Struct_140db89d0_v9*)self->pProto;
    if (unk30) {
        int unk10 = unk30->refCount;
        if (unk10 & 0x3FFFFFF) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = pprototype;
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->__vftable = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable_20;
    self->gasPrototypeGASAsBroadcasterGASEnvironmentVtbl = GASPrototype_GASAsBroadcaster_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASAsBroadcasterGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a348a8;
    self->objectInterfaceVtable = DAT_141a348f0;
    self->gasPrototypeGASAsBroadcasterGASEnvironmentVtbl = DAT_141a34998;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASAsBroadcasterGASEnvironmentVtbl, (long long)self, (long long*)stringContext,
                                         (long long*)GASAsBroadcaster_FunctionTable, (unsigned long long)&flags);
    return (char*)self;
}
