#include "global_names.h"
// name: GASLoadVarsProto::GASLoadVarsProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 2 matched callees agree; declared GASLoadVarsProto::GASLoadVarsProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d874f0: object ctor - sets vtables/default fields, runs sub-inits, then calls vfunc+0x50 with the "onData" pool entry.

namespace {
// Struct_140d874f0_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d874f0_stringContext {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d874f0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d874f0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d874f0_unk20) == 0x58, "Struct_140d874f0_unk20 layout");
}

namespace {
// Struct_140d874f0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d874f0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d874f0_v14) == 0x14, "Struct_140d874f0_v14 layout");
}

namespace {
// Struct_140d874f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d874f0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d874f0_v9) == 0x14, "Struct_140d874f0_v9 layout");
}

namespace {
// Struct_140d874f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASLoadVarsProto at the same offsets
struct Struct_140d874f0_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GASObjectInterface;  // 20
    unsigned char _pad_28[0x40];
    unsigned long long BytesLoadedCurrent;           // 68
    unsigned long long BytesLoadedTotal;           // 70
    void* __vftable_GASPrototypeBase;                        // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    unsigned long long pInterfaces;  // B0
};
static_assert(sizeof(Struct_140d874f0_a1) == 0xB8, "Struct_140d874f0_a1 layout");
}
struct Obj;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" long long GASValue_ctor_0bc20(char* out, long long* ctx, void* fn);  // 140d0bc20
extern "C" void LoadVars_Load();  // 140d87af0
extern "C" char DAT_141a2e8f0[];
extern "C" char DAT_141a2e938[];
extern "C" char DAT_141a2e9e0[];
extern "C" char DAT_141a2ea28[];
extern "C" char DAT_141a2ead0[];
extern "C" char DAT_141a2ead8[];
extern "C" char DAT_141a2eb20[];
extern "C" char DAT_141a2ebc8[];
extern "C" char DAT_141a2e860[];
extern "C" char DAT_141a2d8e0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140d874f0(Struct_140d874f0_a1* self, long long* stringContext, char* pprototype, void* constructor) {
    char buffer[32];
    char flags;
    Struct_140d874f0_v14* constStringNode;
    long long methodValue;
    Struct_140d874f0_v9* nameNode;
    GASObject_ctor_10ff0((Obj*)self, (void**)stringContext);
    self->__vftable = GASLoadVarsObject_vftable;
    self->__vftable_GASObjectInterface = GASLoadVarsObject_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->__vftable_GASObjectInterface, stringContext, pprototype);
    self->BytesLoadedCurrent = 0xBFF0000000000000ULL;
    self->BytesLoadedTotal = 0xBFF0000000000000ULL;
    self->unk90 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unkA8 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->pInterfaces = 0;
    self->__vftable = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable;
    self->__vftable_GASObjectInterface = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_20;
    self->__vftable_GASPrototypeBase = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_78;
    GASObject_SetConstMemberRaw((char*)&self->__vftable_GASPrototypeBase, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a2ead8;
    self->__vftable_GASObjectInterface = DAT_141a2eb20;
    self->__vftable_GASPrototypeBase = DAT_141a2ebc8;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->__vftable_GASPrototypeBase, (long long)self, stringContext, (long long*)DAT_141a2e860, (unsigned long long)&flags);
    flags = 1;
    methodValue = GASValue_ctor_0bc20(buffer, stringContext, (void*)LoadVars_Load);
    constStringNode = (Struct_140d874f0_v14*)GASStringManager_CreateConstStringNode(((Struct_140d874f0_stringContext*)(*stringContext))->stringManager, str_onData, 6, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, long long*, long long*, long long, char*))((Struct_140d874f0_unk20*)self->__vftable_GASObjectInterface)->unk50)(&self->__vftable_GASObjectInterface, stringContext, (long long*)&constStringNode, methodValue, &flags);
    nameNode = (Struct_140d874f0_v9*)constStringNode;
    if (--nameNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    GASValue_dtor(buffer);
    return (char*)self;
}
