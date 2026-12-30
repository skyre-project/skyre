#include "global_names.h"
// name: GASImeProto::GASImeProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASImeProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1850: init object at a1 (vtables, zeroed state fields, helper calls), returns a1

namespace {
// Struct_140dd1850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dd1850_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASImeGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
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
static_assert(sizeof(Struct_140dd1850_a1) == 0xA8, "Struct_140dd1850_a1 layout");
}

namespace {
// Struct_140dd1850_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd1850_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd1850_a3) == 0x18, "Struct_140dd1850_a3 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char DAT_141a384e0[];
extern "C" char DAT_141a38528[];
extern "C" char DAT_141a385d0[];
extern "C" char DAT_141a38618[];
extern "C" char DAT_141a386c0[];
extern "C" char DAT_141a386c8[];
extern "C" char DAT_141a38710[];
extern "C" char DAT_141a387b8[];
extern "C" char DAT_141a38250[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140dd1850(Struct_140dd1850_a1* self, long long* stringContext /* src: GUESS (medium) */, Struct_140dd1850_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char buffer[56];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASIme_vftable;
    self->objectInterfaceVtable = GASIme_vftable_GASObjectInterface;
    if (!self->pProto) {
        long long* memberKey = (long long*)(*stringContext + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, stringContext, memberKey, buffer, &flags);
        GASValue_dtor(buffer);
    }
    if (pprototype) {
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFF;
    }
    Struct_140dd1850_a3* unk30 = (Struct_140dd1850_a3*)self->pProto;
    if (unk30) {
        unsigned unk10 = unk30->refCount;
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
    self->__vftable = GASPrototype_GASIme_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASIme_GASEnvironment_vftable_20;
    self->gasPrototypeGASImeGASEnvironmentVtbl = GASPrototype_GASIme_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASImeGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a386c8;
    self->objectInterfaceVtable = DAT_141a38710;
    self->gasPrototypeGASImeGASEnvironmentVtbl = DAT_141a387b8;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASImeGASEnvironmentVtbl, (long long)self, stringContext, (long long*)DAT_141a38250, (unsigned long long)&flags);
    return self;
}
