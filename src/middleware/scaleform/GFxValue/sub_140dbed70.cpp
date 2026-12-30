#include "global_names.h"
// name: GASKeyProto::GASKeyProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASKeyProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbed70: object init (vtables, conditional sub-init, refcounted slot swap at +0x30, sub-object init calls)

namespace {
// Struct_140dbed70_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbed70_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbed70_a3) == 0x18, "Struct_140dbed70_a3 layout");
}

namespace {
// Struct_140dbed70_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbed70_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbed70_v9) == 0x18, "Struct_140dbed70_v9 layout");
}

namespace {
// Struct_140dbed70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dbed70_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASKeyObjectGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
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
static_assert(sizeof(Struct_140dbed70_a1) == 0xA8, "Struct_140dbed70_a1 layout");
}
struct Obj;

extern "C" char DAT_141a355d0[];
extern "C" char DAT_141a35618[];
extern "C" char DAT_141a356c0[];
extern "C" char DAT_141a35708[];
extern "C" char DAT_141a357b0[];
extern "C" char DAT_141a357b8[];
extern "C" char DAT_141a35510[];
extern "C" char DAT_141a35800[];
extern "C" char DAT_141a358a8[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140dbed70(Struct_140dbed70_a1* self, long long* stringContext /* src: GUESS (medium) */, Struct_140dbed70_a3* pprototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[56];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = DAT_141a355d0;
    self->objectInterfaceVtable = DAT_141a35618;
    if (!self->pProto) {
        long long* memberKey = (long long*)(*stringContext + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, stringContext, memberKey, (char*)buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFF;
    Struct_140dbed70_v9* unk30 = (Struct_140dbed70_v9*)self->pProto;
    if (unk30) {
        int unk10 = unk30->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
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
    self->__vftable = GASPrototype_GASKeyObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASKeyObject_GASEnvironment_vftable_20;
    self->gasPrototypeGASKeyObjectGASEnvironmentVtbl = GASPrototype_GASKeyObject_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASKeyObjectGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a357b8;
    self->objectInterfaceVtable = DAT_141a35800;
    self->gasPrototypeGASKeyObjectGASEnvironmentVtbl = DAT_141a358a8;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASKeyObjectGASEnvironmentVtbl, (long long)self, stringContext,
                                         (long long*)DAT_141a35510, (unsigned long long)&flags);
    return (char*)self;
}
