#include "global_names.h"
// name: GASBitmapDataProto::GASBitmapDataProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBitmapDataProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dac390: constructs object a1 (vtables at +0/+0x20/+0x78, refcounted ptr at +0x30), runs two init helpers.

namespace {
// Struct_140dac390_DAT_141a322b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dac390_DAT_141a322b8 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dac390_DAT_141a322b8) == 0x58, "Struct_140dac390_DAT_141a322b8 layout");
}

namespace {
// Struct_140dac390_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dac390_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dac390_v9) == 0x18, "Struct_140dac390_v9 layout");
}

namespace {
// Struct_140dac390_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dac390_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_140dac390_a1) == 0xB8, "Struct_140dac390_a1 layout");
}

namespace {
// Struct_140dac390_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dac390_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dac390_a3) == 0x18, "Struct_140dac390_a3 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" char DAT_141a32240[];
extern "C" char DAT_141a32270[];
extern "C" char DAT_141a322b8[];
extern "C" char DAT_141a32360[];
extern "C" char DAT_141a323a8[];
extern "C" char DAT_141a32450[];
extern "C" char DAT_141a32458[];
extern "C" char DAT_141a324a0[];
extern "C" char DAT_141a32548[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140dac390(Struct_140dac390_a1* self, void** stringContext /* src: GUESS (medium) */, Struct_140dac390_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[32];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASBitmapData_vftable;
    self->objectInterfaceVtable = GASBitmapData_vftable_GASObjectInterface;
    self->unk68 = 0;
    self->unk70 = 0;
    if (!self->pProto) {
        char* fieldName = (char*)*stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xa;
        (*(void (**)(char*, void**, char*, unsigned char*, unsigned char*))((Struct_140dac390_DAT_141a322b8*)GASBitmapData_vftable_GASObjectInterface)->unk50)((char*)&self->objectInterfaceVtable, stringContext, fieldName, buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = (pprototype->refCount + 1) & 0x8fffffff;
    Struct_140dac390_v9* unk30 = (Struct_140dac390_v9*)self->pProto;
    if (unk30) {
        int unk10 = unk30->refCount;
        if (unk10 & 0x3ffffff) {
            unk30->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
        }
    }
    self->pProto = pprototype;
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkB0 = 0;
    self->__vftable = DAT_141a32360;
    self->objectInterfaceVtable = DAT_141a323a8;
    self->unk78 = DAT_141a32450;
    GASObject_SetConstMemberRaw((char*)&self->unk78, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a32458;
    self->objectInterfaceVtable = DAT_141a324a0;
    self->unk78 = DAT_141a32548;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->unk78, (long long)self, (long long*)stringContext, (long long*)DAT_141a32240, (unsigned long long)&flags);
    return (char*)self;
}
