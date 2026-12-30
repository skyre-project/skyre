#include "global_names.h"
// name: GASStringProto::GASStringProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASStringProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db2eb0: object init; sets vtables, retains/releases refs at +0x30/+0x68, calls init helpers, returns self.

namespace {
// Struct_140db2eb0_stringContext: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140db2eb0_stringContext {
    unsigned char _pad_0[0x10];
    char* emptyString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x298];
    char* initialString;  // 2B0  src: GUESS (low)
};
}

namespace {
// Struct_140db2eb0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2eb0_v9 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db2eb0_v9) == 0x58, "Struct_140db2eb0_v9 layout");
}

namespace {
// Struct_140db2eb0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2eb0_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2eb0_v11) == 0x14, "Struct_140db2eb0_v11 layout");
}

namespace {
// Struct_140db2eb0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2eb0_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2eb0_v13) == 0x14, "Struct_140db2eb0_v13 layout");
}

namespace {
// Struct_140db2eb0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2eb0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2eb0_v14) == 0x14, "Struct_140db2eb0_v14 layout");
}

namespace {
// Struct_140db2eb0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2eb0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2eb0_v8) == 0x14, "Struct_140db2eb0_v8 layout");
}

namespace {
// Struct_140db2eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db2eb0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* emptyNode;                        // 68  src: GUESS (low)
    void* membersVtable;                        // 70  src: GUESS (low)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    unsigned long long unkA8;  // A8
};
static_assert(sizeof(Struct_140db2eb0_a1) == 0xB0, "Struct_140db2eb0_a1 layout");
}

namespace {
// Struct_140db2eb0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db2eb0_a3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db2eb0_a3) == 0x18, "Struct_140db2eb0_a3 layout");
}
struct Obj;
extern "C" char DAT_141a33310[];
extern "C" char DAT_141a33358[];
extern "C" char DAT_141a33400[];
extern "C" char DAT_141a33448[];
extern "C" char DAT_141a334f0[];
extern "C" char DAT_141a334f8[];
extern "C" char DAT_141a33540[];
extern "C" char DAT_141a335e8[];
extern "C" char DAT_141a33190[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140db2eb0(Struct_140db2eb0_a1* self, void** stringContext /* src: GUESS (medium) */, Struct_140db2eb0_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char buffer[32];
    unsigned char flags;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASStringObject_vftable;
    self->objectInterfaceVtable = GASStringObject_vftable_GASObjectInterface;
    Struct_140db2eb0_v8* unk68 = (Struct_140db2eb0_v8*)((Struct_140db2eb0_stringContext*)(*stringContext))->emptyString;
    self->emptyNode = unk68;
    ++unk68->refCount;
    if (!self->pProto) {
        Struct_140db2eb0_v9* unk20 = (Struct_140db2eb0_v9*)self->objectInterfaceVtable;
        char* constructorName = (char*)*stringContext + 0x280;
        flags = 3;
        buffer[0] = 0xA;
        (*(void (**)(void*, void*, void*, void*, void*))unk20->unk50)(&self->objectInterfaceVtable, stringContext, constructorName, buffer, &flags);
        GASValue_dtor((char*)buffer);
    }
    if (pprototype)
        pprototype->refCount = ((unsigned int)pprototype->refCount + 1) & 0x8FFFFFFF;
    Struct_140db2eb0_v11* unk30 = (Struct_140db2eb0_v11*)self->pProto;
    if (unk30) {
        int unk10 = unk30->refCount;
        if (unk10 & 0x3FFFFFF) {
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
    self->__vftable = GASPrototype_GASStringObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASStringObject_GASEnvironment_vftable_20;
    self->membersVtable = GASPrototype_GASStringObject_GASEnvironment_vftable_70;
    GASObject_SetConstMemberRaw((char*)&self->membersVtable, (char*)self, (long long**)stringContext, constructor);
    self->__vftable = DAT_141a334f8;
    self->objectInterfaceVtable = DAT_141a33540;
    self->membersVtable = DAT_141a335e8;
    Struct_140db2eb0_v13* emptyNode = (Struct_140db2eb0_v13*)((Struct_140db2eb0_stringContext*)(*stringContext))->initialString;
    ++emptyNode->refCount;
    Struct_140db2eb0_v14* previousNode = (Struct_140db2eb0_v14*)self->emptyNode;
    if ((previousNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)previousNode);
    self->emptyNode = emptyNode;
    flags = 1;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->membersVtable, (long long)self, (long long*)stringContext, (long long*)DAT_141a33190, (unsigned long long)&flags);
    return (char*)self;
}
