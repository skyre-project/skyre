// name: GLongFormatter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets both base vtables and frees 0x60 bytes with bit 0 of the flags)
// Deleting dtor for a 0x60-byte object: set vptrs, optionally free (size 0x60), return this.
#include <windows.h>

namespace {
// Struct_140d70960_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70960_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d70960_self) == 0x20, "Struct_140d70960_self layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a279a8[];
extern "C" char DAT_141a2cf50[];

extern "C" void* sub_140d70960(Struct_140d70960_self* a1, char flags) {
    Struct_140d70960_self* self = a1;
    self->unk18 = DAT_141a279a8;
    self->unk00 = DAT_141a2cf50;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x60);
    return a1;
}
