// name: bnet::_impl::FixedPool<163840,3>::Allocate  // src: FO4_PDB (matching code, 0x141471300 bnet::_impl::FixedPool<163840,3>::Allocate, hash_exact)
// sub_141471300: takes a block from a small ring of three cached blocks; when the slot at the cursor is empty it asks the
// fallback allocator for a new 0x28000-byte block instead, otherwise empties the slot and advances the cursor modulo 3.

#include <cstddef>

namespace {
typedef void* (*PoolAllocateFn)(unsigned int size);

// Struct_141471300_pool: the part of the fixed pool this function uses; src: SHAPE (a view, class not known)
struct Struct_141471300_pool {
    unsigned char _pad_0[0x8];
    PoolAllocateFn unk8;  // 08  // src: GUESS (confidence: medium) (fallback allocator, called with the block size)
    unsigned char _pad_10[0x78008];
    void* cachedBlocks[3];              // 78018  // src: GUESS (confidence: medium) (ring of cached blocks, null = empty)
    volatile int cursor;                // 78030  // src: GUESS (confidence: medium) (index of the next block to hand out, 0..2; retail stores it twice)
    unsigned char _pad_78034[0x4];
};
static_assert(sizeof(Struct_141471300_pool) == 0x78038, "Struct_141471300_pool layout");
static_assert(offsetof(Struct_141471300_pool, unk8) == 0x8, "unk8 offset");
static_assert(offsetof(Struct_141471300_pool, cachedBlocks) == 0x78018, "cachedBlocks offset");
static_assert(offsetof(Struct_141471300_pool, cursor) == 0x78030, "cursor offset");
}

extern "C" void* sub_141471300(Struct_141471300_pool* pool /* src: GUESS (high) */) {
    void** slot = &pool->cachedBlocks[pool->cursor];
    void* block = *slot;
    if (!block)
        return pool->unk8(0x28000);

    *slot = nullptr;
    ++pool->cursor;
    int next = pool->cursor;
    if (next >= 3)
        next = 0;
    pool->cursor = next;
    return block;
}
