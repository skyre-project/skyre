// name: GASMouseProto::GASMouseProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMouseProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbfdc0: constructs/initializes a 0xA8-byte object (vtable stores, refcounted field swap at +0x30, sub-init calls); returns this.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dbfdc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfdc0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbfdc0_v9) == 0x18, "Struct_140dbfdc0_v9 layout");
}

namespace {
// Struct_140dbfdc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dbfdc0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASMouseGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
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
static_assert(sizeof(Struct_140dbfdc0_a1) == 0xA8, "Struct_140dbfdc0_a1 layout");
}

namespace {
// Struct_140dbfdc0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbfdc0_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbfdc0_a3) == 0x18, "Struct_140dbfdc0_a3 layout");
}

struct Obj;

extern "C" char DAT_141a35bc0[];
extern "C" char DAT_141a35c08[];
extern "C" char DAT_141a35cb0[];
extern "C" char DAT_141a35cf8[];
extern "C" char DAT_141a35da0[];
extern "C" char DAT_141a35da8[];
extern "C" char DAT_141a35df0[];
extern "C" char DAT_141a35e98[];
extern "C" char DAT_141a35b30[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140dbfdc0(Struct_140dbfdc0_a1* self, char** stringContext /* src: GUESS (medium) */, Struct_140dbfdc0_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char* memberKey;
    Struct_140dbfdc0_v9* unk30;
    int unk10;
    char buffer[56];
    unsigned char flags;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASMouse_vftable;
    self->objectInterfaceVtable = GASMouse_vftable_GASObjectInterface;
    if (self->pProto == nullptr) {
        memberKey = *stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext, (long long*)memberKey, buffer, &flags);
        GASValue_dtor(buffer);
    }
    if (pprototype) {
        pprototype->refCount = ((unsigned int)pprototype->refCount + 1) & 0x8FFFFFFF;
    }
    unk30 = (Struct_140dbfdc0_v9*)self->pProto;
    if (unk30) {
        unk10 = unk30->refCount;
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
    self->__vftable = GASPrototype_GASMouse_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMouse_GASEnvironment_vftable_20;
    self->gasPrototypeGASMouseGASEnvironmentVtbl = GASPrototype_GASMouse_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASMouseGASEnvironmentVtbl, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a35da8;
    self->objectInterfaceVtable = DAT_141a35df0;
    self->gasPrototypeGASMouseGASEnvironmentVtbl = DAT_141a35e98;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->gasPrototypeGASMouseGASEnvironmentVtbl, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a35b30, (unsigned long long)&flags);
    return (char*)self;
}
