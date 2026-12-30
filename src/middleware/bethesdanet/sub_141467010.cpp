// name: bnet::WebSocketJob::HasMessageEnd_141467010  // src: GUESS (confidence: low) (returns (bnet::(unknown)::FindMessageEnd(&pair) != 0), pair built from a1->+8->+0x150 table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141467010: returns (sub_141467870(&pair) != 0), pair built from a1->+8->+0x150 table.
#include <windows.h>

namespace {
// Struct_141467010_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141467010_unk08 {
    unsigned char _pad_0[0x150];
    void* unk150;  // 150
};
static_assert(sizeof(Struct_141467010_unk08) == 0x158, "Struct_141467010_unk08 layout");
}

namespace {
// Struct_141467010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467010_a1 {
    unsigned char _pad_0[0x8];
    Struct_141467010_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_141467010_a1) == 0x10, "Struct_141467010_a1 layout");
}

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" void* bnet_FindHttpMessageEnd(void* p);  // 141467870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141467010(Struct_141467010_a1* self /* src: GUESS (medium) */) {
    void** vtable = (void**)self->unk08->unk150;
    void* a = vtable[0x3B];
    void* b = vtable[0x3E];
    if (a == vtable[0x3C])
        a = &vtable[0x3F];
    Pair pair;
    pair.a = a;
    pair.b = b;
    Pair pairCopy = pair;
    return bnet_FindHttpMessageEnd(&pairCopy) != 0;
}
