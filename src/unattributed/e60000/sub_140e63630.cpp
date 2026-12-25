// name: FloatPairTable::ScaleAndOffset  // src: GUESS (confidence: medium) (Scaleform helper; called on +0xDA8 of its owner with scales 1.0 and 1000.0 and offsets 0.0, 0.0)
// sub_140e63630: walks every entry of a table kept in 256-entry blocks and maps each entry's x to scaleX * x + offsetX
// and its y to scaleY * y + offsetY.

#include <cstddef>
#include <cstdint>

namespace {
// Float2: one table entry, an x and a y float; src: SHAPE (class not known)
struct Float2 {
    float x;                            // 00  // src: GUESS (confidence: medium) (scaled by the first float argument)
    float y;                            // 04  // src: GUESS (confidence: medium) (scaled by the second float argument)
};
static_assert(sizeof(Float2) == 0x8, "Float2 layout");

// Struct_140e63630_table: the table header this function reads; src: SHAPE (class not known)
struct Struct_140e63630_table {
    unsigned char _pad_0[0x8];
    std::uint64_t count;  // 08  // src: GUESS (confidence: high) (loop bound)
    unsigned char _pad_10[0x10];
    Float2** blocks;  // 20  // src: GUESS (confidence: high) (indexed by entry >> 8)
};
static_assert(sizeof(Struct_140e63630_table) == 0x28, "Struct_140e63630_table layout");
static_assert(offsetof(Struct_140e63630_table, count) == 0x8, "Struct_140e63630_table::count");
static_assert(offsetof(Struct_140e63630_table, blocks) == 0x20, "Struct_140e63630_table::blocks");
}

extern "C" void sub_140e63630(Struct_140e63630_table* table /* src: GUESS (high) (the table header) */,
                              float scaleX /* src: GUESS (high) (multiplies x) */,
                              float scaleY /* src: GUESS (high) (multiplies y) */,
                              float offsetX /* src: GUESS (high) (added to x) */,
                              float offsetY /* src: GUESS (high) (added to y) */) {
    for (std::uint32_t index = 0; index < table->count; ++index) {
        Float2* block = table->blocks[index >> 8];
        Float2* entry = &block[index & 0xFF];
        entry->x = scaleX * entry->x + offsetX;
        entry->y = scaleY * entry->y + offsetY;
    }
}
