// name: bnet::Catalog::FulfillmentItem::FulfillmentItem  // src: GUESS (confidence: medium) (clears the 0x238-byte record and sets up its strings)
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141477f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141477f60_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x3F];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x57];
    unsigned long long unkE0;           // E0
    unsigned char unkE8;                // E8
    unsigned char _pad_E9[0xFF];
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned long long unk1F8;          // 1F8
    unsigned long long unk200;          // 200
    unsigned char unk208;               // 208
    unsigned char _pad_209[0x7];
};
static_assert(sizeof(Struct_141477f60_self) == 0x210, "Struct_141477f60_self layout");
}

extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" void* sub_141477f60(Struct_141477f60_self* self) {
    crt_memset(self, 0, 0x238);
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk10 = self->unk08;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk70 = self->unk68;
    self->unkE0 = 0;
    self->unkE8 = 0;
    self->unk1E8 = 0;
    self->unk1F0 = 0;
    self->unk1F8 = 0;
    self->unk200 = 0;
    self->unk208 = 0;
    self->unk1F0 = self->unk1E8;
    return self;
}
