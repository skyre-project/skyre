// name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_NF@Z in matching code, , 0x1411eb970 -> 0x24f9750; the vtable slot of the buffer write stream)
// sub_1411eb970: writes one 16-bit value at the cursor of a fixed-size buffer if two bytes still fit, then advances the cursor by two. Returns false and writes nothing when the buffer is full.

#include <cstddef>
#include <cstdint>

namespace {
// Struct_1411eb970_buffer: the fields of the simple write buffer this function uses (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_1411eb970_buffer {
    unsigned char _pad_0[0x8];
    unsigned long long base;            // 08  start of the buffer
    std::uint16_t* cursor;              // 10  next free slot
    std::uint32_t size;                 // 18  size of the buffer in bytes
};
static_assert(offsetof(Struct_1411eb970_buffer, base) == 0x08, "Struct_1411eb970_buffer::base");
static_assert(offsetof(Struct_1411eb970_buffer, cursor) == 0x10, "Struct_1411eb970_buffer::cursor");
static_assert(offsetof(Struct_1411eb970_buffer, size) == 0x18, "Struct_1411eb970_buffer::size");
}  // namespace

extern "C" bool sub_1411eb970(Struct_1411eb970_buffer* self /* src: GUESS (high) */, std::uint16_t value /* src: GUESS (high) */) {
    // The last slot that starts at or before base + size - 2.
    const unsigned long long lastSlot = self->base + static_cast<unsigned long long>(self->size) - 2;
    const unsigned long long cursor = reinterpret_cast<unsigned long long>(self->cursor);
    if (cursor > lastSlot)
        return false;
    *self->cursor = value;
    self->cursor += 1;
    return true;
}
