#include "global_names.h"
// name: GASSelectionProto::GASSelectionProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASSelectionProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3d50: object init/rebind (vtbl set, refcounted owner swap, state zeroing, sub-inits)

namespace {
// Struct_140dc3d50_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3d50_o {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc3d50_o) == 0x18, "Struct_140dc3d50_o layout");
}

namespace {
// Struct_140dc3d50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc3d50_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASSelectionGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140dc3d50_a1) == 0xA8, "Struct_140dc3d50_a1 layout");
}

namespace {
// Struct_140dc3d50_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc3d50_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc3d50_a3) == 0x18, "Struct_140dc3d50_a3 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char DAT_141a36760[];
extern "C" char DAT_141a367a8[];
extern "C" char DAT_141a36850[];
extern "C" char DAT_141a36898[];
extern "C" char DAT_141a36940[];
extern "C" char DAT_141a36948[];
extern "C" char DAT_141a36990[];
extern "C" char DAT_141a36a38[];
extern "C" char DAT_141a36660[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140dc3d50(Struct_140dc3d50_a1* self, long long* stringContext /* src: GUESS (medium) */, Struct_140dc3d50_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char flags;
    unsigned char buffer[56];
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASSelection_vftable;
    self->objectInterfaceVtable = GASSelection_vftable_GASObjectInterface;
    if (self->pProto == 0) {
        long long* memberKey = (long long*)(*stringContext + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, stringContext, memberKey, (char*)buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFF;
    {
        Struct_140dc3d50_o* o = (Struct_140dc3d50_o*)self->pProto;
        if (o) {
            unsigned int c = o->refCount;
            if (c & 0x3FFFFFF) {
                o->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
            }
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
    self->__vftable = GASPrototype_GASSelection_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASSelection_GASEnvironment_vftable_20;
    self->gasPrototypeGASSelectionGASEnvironmentVtbl = GASPrototype_GASSelection_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASSelectionGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a36948;
    self->objectInterfaceVtable = DAT_141a36990;
    self->gasPrototypeGASSelectionGASEnvironmentVtbl = DAT_141a36a38;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASSelectionGASEnvironmentVtbl, (long long)self, stringContext,
                                         (long long*)DAT_141a36660, (unsigned long long)&flags);
    return (char*)self;
}
