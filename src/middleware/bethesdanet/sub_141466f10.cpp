// name: bnet::WebSocketJob::HasMessageEnd_141466f10  // src: GUESS (confidence: low) (pointer-chain pair lookup; returns (bnet::(unknown)::FindMessageEnd(&pair) != 0))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141466f10: pointer-chain pair lookup; returns (sub_141467870(&pair) != 0)
#include <windows.h>
#include <stdint.h>

namespace {
struct Struct_141466f10_v1;
}
namespace {
// Struct_141466f10_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141466f10_unk08 {
    unsigned char _pad_0[0x150];
    Struct_141466f10_v1* unk150;  // 150
};
static_assert(sizeof(Struct_141466f10_unk08) == 0x158, "Struct_141466f10_unk08 layout");
}

namespace {
// Struct_141466f10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466f10_a1 {
    unsigned char _pad_0[0x8];
    Struct_141466f10_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_141466f10_a1) == 0x10, "Struct_141466f10_a1 layout");
}

namespace {
// Struct_141466f10_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141466f10_v1 {
    unsigned char _pad_0[0x1D8];
    unsigned long long first;          // 1D8  src: GUESS (medium)
    unsigned long long last;          // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x8];
    unsigned long long count;          // 1F0  src: GUESS (medium)
    unsigned char inlineStorage[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141466f10_v1) == 0x200, "Struct_141466f10_v1 layout");
}

extern "C" void* bnet_FindHttpMessageEnd(void* p);  // 141467870

namespace {
struct Pair16 {
    unsigned long long lo;
    unsigned long long hi;
};
}

extern "C" bool sub_141466f10(Struct_141466f10_a1* self /* src: GUESS (medium) */) {
    Struct_141466f10_v1* unk150 = (self->unk08)->unk150;
    unsigned long long rax = unk150->first;
    unsigned long long rdx = unk150->count;
    if (rax == unk150->last)
        rax = (unsigned long long)&unk150->inlineStorage;
    Pair16 pair;
    pair.lo = rax;
    pair.hi = rdx;
    return bnet_FindHttpMessageEnd(&pair) != 0;
}
