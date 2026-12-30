// name: GASMovieClipLoaderProto::GASMovieClipLoaderProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMovieClipLoaderProto)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d85340: initialise object at a1 (vtable setup, ref-swap of a3 into +0x30, sub-object init via sub_140d13210/sub_140d13360).
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140d85340_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85340_c {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d85340_c) == 0x18, "Struct_140d85340_c layout");
}

namespace {
// Struct_140d85340_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d85340_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    void* unk68;                        // 68
    void* prototypeBase;                        // 70  src: GUESS (medium)
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
    void* unk90;                        // 90
    void* unk98;                        // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_140d85340_a1) == 0xB0, "Struct_140d85340_a1 layout");
}

namespace {
// Struct_140d85340_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85340_a3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d85340_a3) == 0x18, "Struct_140d85340_a3 layout");
}

struct Obj;

extern "C" char DAT_141a2e370[];
extern "C" char DAT_141a2e3e0[];
extern "C" char DAT_141a2e488[];
extern "C" char DAT_141a2e4f8[];
extern "C" char DAT_141a2e5a0[];
extern "C" char DAT_141a2e5a8[];
extern "C" char DAT_141a2e618[];
extern "C" char DAT_141a2e6c0[];
extern "C" char DAT_141a2e300[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// Retail takes FOUR arguments; the flag byte passed by address is its rcx home slot ([rsp+70h]). As an invented 5th
// parameter a5 was a garbage pointer read from the caller's frame and written through.
extern "C" char* sub_140d85340(Struct_140d85340_a1* self, void** stringContext /* src: GUESS (medium) */, Struct_140d85340_a3* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    unsigned char propertyFlags;
    unsigned char* flags = &propertyFlags;
    char buffer[32];
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = GASMovieClipLoader_vftable;
    self->objectInterfaceVtable = GASMovieClipLoader_vftable_GASObjectInterface;
    self->unk68 = NULL;
    if (self->pProto == NULL) {
        long long globalContext = *(long long*)stringContext;
        *flags = 3;
        buffer[0] = 0xA;
        GASObject_SetMemberRaw((long long*)&self->objectInterfaceVtable, (long long*)stringContext,
                               (long long*)(globalContext + 0x280), buffer, flags);
        GASValue_dtor(buffer);
    }
    if (pprototype)
        pprototype->refCount = (pprototype->refCount + 1) & 0x8FFFFFFF;
    Struct_140d85340_c* c = (Struct_140d85340_c*)self->pProto;
    if (c) {
        unsigned unk10 = c->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            c->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)c);
        }
    }
    self->pProto = pprototype;
    self->unk88 = 0;
    self->unk78 = NULL;
    self->unk80 = NULL;
    self->unkA0 = 0;
    self->unk90 = NULL;
    self->unk98 = NULL;
    self->unkA8 = NULL;
    self->__vftable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_20;
    self->prototypeBase = GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_70;
    GASObject_SetConstMemberRaw((char*)&self->prototypeBase, (char*)self, (long long**)stringContext, constructor);
    *flags = 1;
    self->__vftable = DAT_141a2e5a8;
    self->objectInterfaceVtable = DAT_141a2e618;
    self->prototypeBase = DAT_141a2e6c0;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)&self->prototypeBase, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a2e300, (unsigned long long)flags);
    return (char*)self;
}
