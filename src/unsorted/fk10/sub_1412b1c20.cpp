// name: BSTSmallArray_GetEnd  // src: GUESS (confidence: low) (returns base plus count times 0x948 from heap or inline SBO buffer at offset 0x20)
// sub_1412b1c20: returns end pointer of SBO array of 0x948-byte elements
#include <stdint.h>

namespace {
// Struct_1412b1c20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b1c20_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineStorage[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1c20_a1_2) == 0x28, "Struct_1412b1c20_a1_2 layout");
}

namespace {
// Struct_1412b1c20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b1c20_a1 {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long inlineMarker;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1c20_a1) == 0x20, "Struct_1412b1c20_a1 layout");
}

extern "C" char* sub_1412b1c20(Struct_1412b1c20_a1* container /* src: GUESS (low) */) {
    uint64_t base = container->buffer;
    size_t offset = container->count * 0x948ULL;
    if (base != container->inlineMarker)
        return (char*)(base + offset);
    return (char*)((Struct_1412b1c20_a1_2*)container)->inlineStorage + offset;
}
