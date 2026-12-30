// name: GASAmpMarkerProto::GASAmpMarkerProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASAmpMarkerProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc68a0: object init (vtable setup, member init, ref swap, field zeroing); returns self.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dc68a0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc68a0_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc68a0_a3) == 0x18, "Struct_140dc68a0_a3 layout");
}

namespace {
// Struct_140dc68a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc68a0_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASAmpMarkerGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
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
static_assert(sizeof(Struct_140dc68a0_self) == 0xA8, "Struct_140dc68a0_self layout");
}

struct Obj;

extern "C" char DAT_141a36d58[];
extern "C" char DAT_141a36da0[];
extern "C" char DAT_141a36e48[];
extern "C" char DAT_141a36e90[];
extern "C" char DAT_141a36f38[];
extern "C" char DAT_141a36f40[];
extern "C" char DAT_141a36f88[];
extern "C" char DAT_141a37030[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140dc68a0(Struct_140dc68a0_self* self, long long** stringContext, Struct_140dc68a0_a3* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[56];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = DAT_141a36d58;
    self->objectInterfaceVtable = DAT_141a36da0;
    if (self->pProto == 0) {
        long long* memberKey = (long long*)((char*)(*stringContext) + 0x280);
        flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext, memberKey, (char*)buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (prototype) {
        prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
    }
    Struct_140dc68a0_a3* unk30 = (Struct_140dc68a0_a3*)self->pProto;
    if (unk30) {
        unsigned int unk10 = unk30->refCount;
        if (unk10 & 0x3FFFFFF) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = prototype;
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->__vftable = GASPrototype_GASAmpMarker_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASAmpMarker_GASEnvironment_vftable_20;
    self->gasPrototypeGASAmpMarkerGASEnvironmentVtbl = GASPrototype_GASAmpMarker_GASEnvironment_vftable_68;
    GASObject_SetConstMemberRaw((char*)&self->gasPrototypeGASAmpMarkerGASEnvironmentVtbl, (char*)self, stringContext, constructor);
    self->__vftable = DAT_141a36f40;
    self->objectInterfaceVtable = DAT_141a36f88;
    self->gasPrototypeGASAmpMarkerGASEnvironmentVtbl = DAT_141a37030;
    return (char*)self;
}
