// name: bnet::FixedVector<Item0x800>::back  // src: GUESS (confidence: high) (the last 0x800-byte element, on the heap or in the inline part)
// Returns pointer to the last 2048-byte element in a small-buffer-optimized array.
#include <stdint.h>

namespace {
// Struct_1414043f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414043f0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1414043f0_a1) == 0x20, "Struct_1414043f0_a1 layout");
}

extern "C" char* sub_1414043f0(Struct_1414043f0_a1* buffer /* src: GUESS (medium) */) {
    uint64_t offset = buffer->unk18 << 11;
    uint64_t ptr = buffer->unk00;
    if (ptr != buffer->unk08)
        return (char*)ptr + offset - 0x800;
    return (char*)buffer + offset - 0x7E0;
}
