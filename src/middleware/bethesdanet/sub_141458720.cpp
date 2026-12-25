// name: bnet::(unknown)::(constructor)  // src: GUESS (confidence: low) (sets vtbl_141b1a8b8, which sub_141457b70 also gives the 0x2830-byte objects that it copies; kind 0, empty list)
// sub_141458720: constructs the first 0x30 bytes of an object of class vtbl_141b1a8b8: number 0 and an empty list. Returns it.
#include "bnet_containers.h"

namespace {
// Struct_141458720_self: src: SHAPE
struct Struct_141458720_self {
    const void* vtbl;                   // 00
    unsigned int kind;                  // 08  // src: GUESS (low)
    unsigned int _pad_0C;
    bnet::Vector<void*> items;          // 10  // src: GUESS (low)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141458720_self) == 0x30, "Struct_141458720_self layout");
}  // namespace

extern "C" char vtbl_141b1a8b8[];

extern "C" Struct_141458720_self* sub_141458720(Struct_141458720_self* self /* src: GUESS (high) */) {
    self->vtbl = vtbl_141b1a8b8;
    self->kind = 0;
    self->items.first = nullptr;
    self->items.last = nullptr;
    self->items.endOfBlock = nullptr;
    self->unk28 = 0;
    return self;
}
