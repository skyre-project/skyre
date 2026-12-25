// name: BSGraphics::ConstructZeroedState  // src: GUESS (confidence: low) (zeroes three header qwords, memsets 0x80 bytes at +8, returns this; likely a constructor)
// sub_141013c80: zero header qwords at +0/+0x88/+0x90, memset 0x80 bytes at +8, return this

namespace {
// Struct_141013c80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141013c80_self {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x80];          // 08
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
};
static_assert(sizeof(Struct_141013c80_self) == 0x98, "Struct_141013c80_self layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_141013c80(Struct_141013c80_self* self /* src: GUESS (high) */) {
    self->unk00 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    crt_memset(&self->unk08, 0, 0x80);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
