// name: GASNumberProto::GASNumberProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASNumberProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db48b0: constructs object at a1 (vtables, sub-objects, refcounted slot at +0x30), returns a1.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140db48b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db48b0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db48b0_unk20) == 0x58, "Struct_140db48b0_unk20 layout");
}

namespace {
// Struct_140db48b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db48b0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    long long pProto;  // 30
    unsigned char _pad_38[0x30];
    long long unk68;                    // 68
    unsigned char stringValue[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* gasPrototypeGASNumberObjectGASEnvironmentVtbl;                        // 78  src: GUESS (medium)
    long long unk80;                    // 80
    long long unk88;                    // 88
    char unk90;                         // 90
    unsigned char _pad_91[0x7];
    long long unk98;                    // 98
    long long unkA0;                    // A0
    char unkA8;                         // A8
    unsigned char _pad_A9[0x7];
    long long unkB0;  // B0
};
static_assert(sizeof(Struct_140db48b0_a1) == 0xB8, "Struct_140db48b0_a1 layout");
}

namespace {
// Struct_140db48b0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db48b0_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db48b0_a3) == 0x18, "Struct_140db48b0_a3 layout");
}

struct Obj;

extern "C" char DAT_141a33800[];
extern "C" char DAT_141a33848[];
extern "C" char DAT_141a338f0[];
extern "C" char DAT_141a33938[];
extern "C" char DAT_141a339e0[];
extern "C" char DAT_141a339e8[];
extern "C" char DAT_141a33a30[];
extern "C" char DAT_141a33ad8[];
extern "C" char DAT_141a33720[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GStringLH_ctor_fd1b0(char* self);  // 140cfd1b0

extern "C" char* sub_140db48b0(Struct_140db48b0_a1* self, long long* stringContext /* src: GUESS (medium) */, Struct_140db48b0_a3* pprototype /* src: GUESS (medium) */, long long* constructor /* src: GUESS (medium) */) {
    long long unk20;
    long long constructorName;
    Struct_140db48b0_a3* unk30;
    int unk10;
    unsigned char buffer[32];
    char flags;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASNumberObject_vftable;
    self->unk68 = 0;
    self->objectInterfaceVtable = GASNumberObject_vftable_GASObjectInterface;
    GStringLH_ctor_fd1b0((char*)&self->stringValue);
    if (self->pProto == 0) {
        unk20 = (long long)self->objectInterfaceVtable;
        constructorName = *stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xA;
        (*(void (**)(void*, long long*, long long, unsigned char*, char*))((Struct_140db48b0_unk20*)self->objectInterfaceVtable)->unk50)(&self->objectInterfaceVtable, stringContext, constructorName, buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFF;
    unk30 = (Struct_140db48b0_a3*)self->pProto;
    if (unk30) {
        unk10 = unk30->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = (long long)pprototype;
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkB0 = 0;
    self->__vftable = GASPrototype_GASNumberObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASNumberObject_GASEnvironment_vftable_20;
    self->gasPrototypeGASNumberObjectGASEnvironmentVtbl = GASPrototype_GASNumberObject_GASEnvironment_vftable_78;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASNumberObjectGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a339e8;
    self->objectInterfaceVtable = DAT_141a33a30;
    self->gasPrototypeGASNumberObjectGASEnvironmentVtbl = DAT_141a33ad8;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASNumberObjectGASEnvironmentVtbl, (long long)self, stringContext,
                                         (long long*)DAT_141a33720, (unsigned long long)&flags);
    return (char*)self;
}
