// name: GASDateProto::GASDateProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASDateProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbcc90: object init (vtable setup, conditional sub-init, refcount swap, field zeroing, two sub-inits); returns a1.
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dbcc90_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbcc90_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbcc90_v9) == 0x18, "Struct_140dbcc90_v9 layout");
}

namespace {
// Struct_140dbcc90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dbcc90_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x60];
    unsigned char prototypeBase[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbcc90_a1) == 0xA0, "Struct_140dbcc90_a1 layout");
}

namespace {
// Struct_140dbcc90_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbcc90_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbcc90_a3) == 0x18, "Struct_140dbcc90_a3 layout");
}

namespace {
// Struct_140dbcc90_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbcc90_rbx {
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
static_assert(sizeof(Struct_140dbcc90_rbx) == 0x40, "Struct_140dbcc90_rbx layout");
}

struct Obj;

extern "C" char DAT_141a35058[];
extern "C" char DAT_141a350a0[];
extern "C" char DAT_141a35148[];
extern "C" char DAT_141a35190[];
extern "C" char DAT_141a35238[];
extern "C" char DAT_141a35240[];
extern "C" char DAT_141a35288[];
extern "C" char DAT_141a35330[];
extern "C" char DAT_141a34b00[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140dbcc90(Struct_140dbcc90_a1* self, long long** stringContext /* src: GUESS (medium) */, Struct_140dbcc90_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char buffer[56];
    unsigned char flags;

    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASDate_vftable;
    self->objectInterfaceVtable = GASDate_vftable_GASObjectInterface;
    if (self->pProto == 0) {
        long long* memberKey = (long long*)((char*)*stringContext + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext, memberKey, buffer, &flags);
        GASValue_dtor(buffer);
    }
    if (pprototype) {
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFFu;
    }
    {
        Struct_140dbcc90_v9* unk30 = (Struct_140dbcc90_v9*)self->pProto;
        if (unk30) {
            unsigned unk10 = unk30->refCount;
            if ((unk10 & 0x3FFFFFFu) != 0) {
                unk30->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
    }
    self->pProto = pprototype;
    {
        Struct_140dbcc90_rbx* rbx = (Struct_140dbcc90_rbx*)&self->prototypeBase;
        rbx->unk08 = 0;
        rbx->unk10 = 0;
        rbx->unk18 = 0;
        rbx->unk30 = 0;
        rbx->unk20 = 0;
        rbx->unk28 = 0;
        rbx->unk38 = 0;
        self->__vftable = GASPrototype_GASDate_GASEnvironment_vftable;
        self->objectInterfaceVtable = GASPrototype_GASDate_GASEnvironment_vftable_20;
        rbx->vtbl = GASPrototype_GASDate_GASEnvironment_vftable_98;
        GASObject_SetConstMemberRaw((char*)rbx, (char*)self, stringContext, constructor);
        flags = 1;
        self->__vftable = DAT_141a35240;
        self->objectInterfaceVtable = DAT_141a35288;
        rbx->vtbl = DAT_141a35330;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)rbx, (long long)self, (long long*)stringContext,
                                             (long long*)DAT_141a34b00, (unsigned long long)&flags);
    }
    return (char*)self;
}
