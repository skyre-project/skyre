#include "global_names.h"
// name: GASBooleanProto::GASBooleanProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBooleanProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db5d20: constructs an object at a1 (vtables, guarded sub-init, refcount swap on a3, field reset, two sub-inits); returns a1.

namespace {
// Struct_140db5d20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db5d20_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x7];
    void* gasPrototypeGASBooleanObjectGASEnvironmentVtbl;                        // 70  src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    long long unkA8;  // A8
};
static_assert(sizeof(Struct_140db5d20_a1) == 0xB0, "Struct_140db5d20_a1 layout");
}

namespace {
// Struct_140db5d20_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db5d20_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db5d20_a3) == 0x18, "Struct_140db5d20_a3 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" char DAT_141a33c40[];
extern "C" char DAT_141a33c88[];
extern "C" char DAT_141a33d30[];
extern "C" char DAT_141a33d78[];
extern "C" char DAT_141a33e20[];
extern "C" char DAT_141a33e28[];
extern "C" char DAT_141a33e70[];
extern "C" char DAT_141a33f18[];
extern "C" char DAT_141a33c10[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140db5d20(Struct_140db5d20_a1* self, long long** stringContext /* src: GUESS (medium) */, Struct_140db5d20_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[56];
    unsigned char flags;
    long long* memberKey;
    Struct_140db5d20_a3* unk30;
    int unk10;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->unk68 = 0;
    self->__vftable = GASBooleanObject_vftable;
    self->objectInterfaceVtable = GASBooleanObject_vftable_GASObjectInterface;
    if (self->pProto == nullptr) {
        memberKey = (long long*)((char*)*stringContext + 0x280);  // byte offset (retail: add r8,0x280); *a2 + 0x280 on a long long* was +0x1400
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext, memberKey, (char*)buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = ((unsigned int)pprototype->refCount + 1) & 0x8FFFFFFFu;
    unk30 = (Struct_140db5d20_a3*)self->pProto;
    if (unk30) {
        unk10 = unk30->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = pprototype;
    self->unk88 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unkA0 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA8 = 0;
    self->__vftable = GASPrototype_GASBooleanObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASBooleanObject_GASEnvironment_vftable_20;
    self->gasPrototypeGASBooleanObjectGASEnvironmentVtbl = GASPrototype_GASBooleanObject_GASEnvironment_vftable_70;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASBooleanObjectGASEnvironmentVtbl, (char*)self, stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a33e28;
    self->objectInterfaceVtable = DAT_141a33e70;
    self->gasPrototypeGASBooleanObjectGASEnvironmentVtbl = DAT_141a33f18;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASBooleanObjectGASEnvironmentVtbl, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a33c10, (unsigned long long)&flags);
    return (char*)self;
}
