#include "global_names.h"
// name: GASArrayProto::GASArrayProto  // src: GUESS (confidence: medium) (constructor of the Array prototype: object, prototype and own vtables, then its functions)
// sub_140d6ac40: constructor-style init; sets vtables/fields, calls sub-inits, returns this.

namespace {
// Struct_140d6ac40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d6ac40_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    void* unk68;                        // 68
    void* elements;                        // 70  src: GUESS (low)
    void* elementCount;                        // 78  src: GUESS (low)
    void* capacity;                        // 80  src: GUESS (low)
    unsigned char stringValue[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int recursionCount;                 // 90  src: GUESS (low)
    char unk94;                         // 94
    unsigned char _pad_95[0x3];
    unsigned char prototypeBase[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6ac40_a1) == 0xA0, "Struct_140d6ac40_a1 layout");
}

namespace {
// Struct_140d6ac40_rb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ac40_rb {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
    void* unk20;                        // 20
    void* unk28;                        // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140d6ac40_rb) == 0x40, "Struct_140d6ac40_rb layout");
}
struct Obj;
extern "C" char DAT_141a2c670[];
extern "C" char DAT_141a2c6b8[];
extern "C" char DAT_141a2c760[];
extern "C" char DAT_141a2c7a8[];
extern "C" char DAT_141a2c850[];
extern "C" char DAT_141a2c858[];
extern "C" char DAT_141a2c8a0[];
extern "C" char DAT_141a2c948[];
extern "C" char DAT_141a2c4f0[];
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

extern "C" char* sub_140d6ac40(Struct_140d6ac40_a1* self, long long* stringContext /* src: GUESS (medium) */, void* prototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char flags;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASArrayObject_vftable;
    self->unk68 = 0;
    self->objectInterfaceVtable = GASArrayObject_vftable_GASObjectInterface;
    self->elements = 0;
    self->elementCount = 0;
    self->capacity = 0;
    GStringLH_ctor_fd1b0(&self->stringValue);
    self->recursionCount = 0;
    self->unk94 = 0;
    GASObject_Set_proto(&self->objectInterfaceVtable, stringContext, (char*)prototype);
    Struct_140d6ac40_rb* rb = (Struct_140d6ac40_rb*)&self->prototypeBase;
    rb->unk18 = 0;
    rb->unk08 = 0;
    rb->unk10 = 0;
    rb->unk30 = 0;
    rb->unk20 = 0;
    rb->unk28 = 0;
    rb->unk38 = 0;
    self->__vftable = GASPrototype_GASArrayObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASArrayObject_GASEnvironment_vftable_20;
    rb->vtbl = GASPrototype_GASArrayObject_GASEnvironment_vftable_98;
    GASObject_SetConstMemberRaw((char*)rb, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a2c858;
    self->objectInterfaceVtable = DAT_141a2c8a0;
    rb->vtbl = DAT_141a2c948;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)rb, (long long)self, stringContext,
                                         (long long*)DAT_141a2c4f0, (unsigned long long)&flags);
    return (char*)self;
}
