// name: bnet::TaskList::TaskList  // src: GUESS (confidence: medium) (constructs a 0x40-byte dual-vtable object)
// sub_141382570 — constructs a 0x40-byte dual-vtable object
#include <stdint.h>

namespace {
// Struct_141382570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141382570_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_141382570_self) == 0x40, "Struct_141382570_self layout");
}

extern "C" char vtbl_141afd418[];
extern "C" char vtbl_141afd468[];

extern "C" void* sub_141382570(Struct_141382570_self* self) {
    self->unk08 = 0;
    self->unk10 = 0;
    self->vtbl = vtbl_141afd418;
    self->unk18 = vtbl_141afd468;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    return self;
}
