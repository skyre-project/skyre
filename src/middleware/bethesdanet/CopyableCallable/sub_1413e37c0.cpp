// name: BSScopedArena::Allocate  // src: GUESS (confidence: low) (bump allocator; the name is a guess from the layout, no RTTI or symbol in the packet)
// sub_1413e37c0: bump-allocates size bytes from a buffer whose cursor is at +0x18 and whose end is base +0x10 plus size +0x08;
// returns the old cursor when the block fits, otherwise hands the size to the fallback allocator through a global pointer.
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names

namespace {
// Struct_1413e37c0_arena: the bump buffer this function uses; src: SHAPE (a view, class not known)
struct Struct_1413e37c0_arena {
    unsigned char _pad_0[0x8];
    unsigned long long capacity;        // 08  // src: GUESS (confidence: medium) (added to base to get the end)
    std::uintptr_t base;                // 10  // src: GUESS (confidence: medium) (start of the buffer)
    std::uintptr_t cursor;              // 18  // src: GUESS (confidence: high) (next free byte, advanced by each allocation)
};
static_assert(sizeof(Struct_1413e37c0_arena) == 0x20, "Struct_1413e37c0_arena layout");
static_assert(offsetof(Struct_1413e37c0_arena, capacity) == 0x08, "capacity offset");
static_assert(offsetof(Struct_1413e37c0_arena, base) == 0x10, "base offset");
static_assert(offsetof(Struct_1413e37c0_arena, cursor) == 0x18, "cursor offset");
}

// fallback allocator, called when the block does not fit; src: GUESS (confidence: medium) (retail jumps to it with the size in rcx)
extern "C" void* (*DAT_143356368)(unsigned long long size);

extern "C" void* sub_1413e37c0(Struct_1413e37c0_arena* arena /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */) {
    const std::uintptr_t start = arena->cursor;
    const std::uintptr_t end = arena->base + arena->capacity;
    const std::uintptr_t next = start + size;
    if (next <= end) {
        arena->cursor = next;
        return reinterpret_cast<void*>(start);
    }
    return g_bnet_ModDetails_dtor_pItem(size);
}
