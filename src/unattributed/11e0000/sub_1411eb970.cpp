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

namespace {
struct StreamView_1411eb970 {
    void* vftable;          // 00
    char* start;            // 08
    char* cursor;           // 10
    unsigned int capacity;  // 18
    bool HasRoom(unsigned long long bytes) const { return cursor <= start + capacity - bytes; }
};
}
// body: MUDCRAB (skyrim_shared/pathfinding/BSPathingStreamSimpleBufferWrite_11eb910.cpp)
extern "C" bool sub_1411eb970(Struct_1411eb970_buffer* self /* src: GUESS (high) */, std::uint16_t value /* src: GUESS (high) */) {
    StreamView_1411eb970* view = (StreamView_1411eb970*)self;
    const bool fits = view->HasRoom(sizeof(value));
    if (fits) {
        *(std::uint16_t*)view->cursor = value;
        view->cursor += sizeof(value);
    }
    return fits;
}
