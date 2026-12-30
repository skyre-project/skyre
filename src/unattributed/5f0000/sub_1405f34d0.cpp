// name: InitNamedObject  // src: GUESS (confidence: low) (stores type id at +0, clears and copies a string at +8, sets flags at +0x18, inits sub-object at +0x)
#include <windows.h>

// Opaque_1405f34d0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f34d0_arg;

namespace {
// Struct_1405f34d0_name_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f34d0_name_slot {
    void* chars;                        // 00  src: GUESS (medium)
    int length;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f34d0_name_slot) == 0x10, "Struct_1405f34d0_name_slot layout");
}

namespace {
// Struct_1405f34d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f34d0_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int flags;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char userContent[0x1];  // 38 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f34d0_self) == 0x40, "Struct_1405f34d0_self layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* self, const void* arg);  // 140584ba0

// Object init: stores header int, clears string slot, copies src, sets fields, inits sub-object at +0x38.
extern "C" void* sub_1405f34d0(Struct_1405f34d0_self* self /* src: GUESS (high) */, int type_id /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, Opaque_1405f34d0_arg* arg /* src: GUESS (low) */) {
    try {
        self->typeId = type_id;
        Struct_1405f34d0_name_slot* name_slot = (Struct_1405f34d0_name_slot*)&self->name;  // string slot at +0x08 (src: GUESS (low))
        name_slot->chars = 0;
        name_slot->length = 0;
        BSString_Set_0d710(name_slot, src, 0);  // BSString::Set(slot, src, reserve=0)
        self->flags = flags;
        self->unk28 = 0;
        self->unk30 = 0;
        BSPlatform_BSUserContent_ctor_84ba0(&self->userContent, arg);  // sub-object at +0x38
    } catch (...) {
        throw;
    }
    return self;
}
