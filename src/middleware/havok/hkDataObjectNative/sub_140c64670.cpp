#include "global_names.h"
// name: hkDataObjectNative::hkDataObjectNative  // src: HAVOK_SDK (called from a matched function 0.787; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// constructs hkDataObjectNative-like object: sets vtable, looks up class via owner if needed

namespace {
// Struct_140c64670_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64670_world {
    unsigned char _pad_0[0x18];
    void* classRegistry;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c64670_world) == 0x20, "Struct_140c64670_world layout");
}

namespace {
// Struct_140c64670_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c64670_a2 {
    void* instance;                        // 00  src: GUESS (medium)
    void* klass;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c64670_a2) == 0x10, "Struct_140c64670_a2 layout");
}

namespace {
// Struct_140c64670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c64670_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* memSizeAndFlags;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* world;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c64670_self) == 0x28, "Struct_140c64670_self layout");
}
extern "C" char* sub_140ab0590(char* a, char* b, char* c);
extern "C" char DAT_141a18c18[];

extern "C" void* sub_140c64670(Struct_140c64670_self* self, Struct_140c64670_a2* h /* name src: FO4_PDB */, Struct_140c64670_world* world /* name src: FO4_PDB */) {
    self->memSizeAndFlags = (void*)0xFFFF;
    self->vtbl = hkDataObjectNative_vftable;
    char* v = (char*)h->klass;
    if (!v) {
        void* o = world->classRegistry;
        v = (*(char* (**)(void*, void*))(*(char**)o + 0x20))(o, h->instance);
    }
    sub_140ab0590((char*)((void**)self + 2), (char*)h->instance, v);
    self->world = world;
    return self;
}
