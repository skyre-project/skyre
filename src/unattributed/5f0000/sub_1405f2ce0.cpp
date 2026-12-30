// name: InitTypedNamedRecord  // src: GUESS (confidence: low) (sets type id at +0, copies name into BSStr at +0x8, stores flags and extra; returns self)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1405f2ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2ce0_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long name;                    // 08  src: GUESS (medium)
    int nameLength;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int flags;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    int extraValue;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405f2ce0_self) == 0x40, "Struct_1405f2ce0_self layout");
}

struct BSStr {
    char data[16];
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

// Initialises a record: sets the type id, clears a BSStr at +0x8, and stores two int fields.
extern "C" __int64 sub_1405f2ce0(Struct_1405f2ce0_self* self, int typeId /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    self->typeId = typeId;
    self->name = 0;
    self->nameLength = 0;
    // Copies the name string into the BSStr at +0x8.
    BSString_Set_0d710(&self->name, name, 0);
    self->flags = flags;
    self->unk28 = 0;
    self->unk30 = 0;
    self->extraValue = extra;
    return (__int64)self;
}
