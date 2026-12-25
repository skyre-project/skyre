// name: DequeMapGrow  // src: GUESS (confidence: medium) (a std::deque-style map growth: it reallocates the block-pointer array and keeps the circular layout; the allocator and free helpers are the ones the other engine files use)
// sub_140a7f350: makes room for count more pointers at the back of a circular pointer map. It doubles the capacity
// (at least 8) until enough slots are free, moves the live pointers to a new array with the head index kept, zeroes the
// new slots, and frees the old array.

#include <cstdint>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// The circular pointer map this function grows; src: SHAPE (class not known)
struct Struct_140a7f350_map {
    unsigned char _pad_0[0x8];
    void** blocks;                      // 08  // src: GUESS (confidence: medium) (the pointer array)
    unsigned long long capacity;        // 10  // src: GUESS (confidence: medium) (slots allocated, also the end index of live data)
    unsigned long long front;           // 18  // src: GUESS (confidence: medium) (index of the first live slot)
};
static_assert(sizeof(Struct_140a7f350_map) == 0x20, "Struct_140a7f350_map layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: MemoryManager::Allocate  // src: GUESS (confidence: medium) (wrapper forwarding size to the allocator)
extern "C" void operator_delete_sized(void* block);  // 1415a743c: free of a block from the allocator  // src: GUESS (confidence: medium) (one argument: the block)
extern "C" [[noreturn]] void std_deque_Xlen_7f9a0(void* map, unsigned long long count, unsigned long long capacity, unsigned long long maxCapacity);  // 140a7f9a0: length error  // src: GUESS (confidence: medium) (throws on a too large request)
extern "C" void (*DAT_1417c8ed8)(void);  // invalid parameter handler  // src: GUESS (confidence: medium) (import pointer for _invalid_parameter_noinfo_noreturn)

namespace {

[[noreturn]] void FailParameter(void* map, unsigned long long count, unsigned long long capacity, unsigned long long maxCapacity) {
    import_invalid_parameter_noinfo_noreturn();
    std_deque_Xlen_7f9a0(map, count, capacity, maxCapacity);
}

// Allocates a block of bytes with a stored raw pointer just before the aligned start; src: GUESS (confidence: medium)
void** AllocAligned(void* map, unsigned long long count, unsigned long long capacity, unsigned long long maxCapacity, unsigned long long bytes) {
    unsigned long long request = bytes + 0x27;
    if (request < bytes)
        request = ~0ull;
    char* raw = (char*)MemoryManager_Allocate_0b9f0(request);
    if (!raw)
        FailParameter(map, count, capacity, maxCapacity);
    void** aligned = reinterpret_cast<void**>(((uintptr_t)raw + 0x27) & ~(uintptr_t)0x1F);
    aligned[-1] = raw;
    return aligned;
}

}  // namespace

extern "C" void sub_140a7f350(Struct_140a7f350_map* map /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */) {
    const unsigned long long oldCapacity = map->capacity;
    const unsigned long long maxCapacity = 0x3FFFFFFFFFFFFFFull;

    // Double the capacity (at least 8) until there are count free slots at the back.
    unsigned long long newCapacity = oldCapacity ? oldCapacity : 1;
    unsigned long long freeSlots;
    for (;;) {
        freeSlots = newCapacity - oldCapacity;
        if (freeSlots >= count && newCapacity >= 8)
            break;
        if (maxCapacity - newCapacity < newCapacity)
            std_deque_Xlen_7f9a0(map, count, oldCapacity, maxCapacity);
        newCapacity *= 2;
    }

    const unsigned long long bytes = newCapacity * 8;
    void** newBlocks;
    if (newCapacity <= 0x1FFFFFFFFFFFFFFFull && bytes < 0x1000) {
        newBlocks = bytes ? (void**)MemoryManager_Allocate_0b9f0(bytes) : nullptr;
    } else {
        const unsigned long long bigBytes = newCapacity <= 0x1FFFFFFFFFFFFFFFull ? bytes : ~0ull;
        newBlocks = AllocAligned(map, count, oldCapacity, maxCapacity, bigBytes);
    }

    // Move the live pointers, keeping the circular layout: the head index stays the same.
    char* oldBlocks = (char*)map->blocks;
    const unsigned long long head = map->front;
    const unsigned long long tailBytes = 8 * oldCapacity - 8 * head;
    memmove(&((unsigned long long*)newBlocks)[head], oldBlocks + 8 * head, tailBytes);
    char* wrapped = (char*)newBlocks + 8 * head + tailBytes;

    if (head > freeSlots) {
        memmove(wrapped, oldBlocks, 8 * freeSlots);
        memmove(newBlocks, oldBlocks + 8 * freeSlots, 8 * head - 8 * freeSlots);
        memset((char*)newBlocks + 8 * head - 8 * freeSlots, 0, 8 * freeSlots);
    } else {
        memmove(wrapped, oldBlocks, 8 * head);
        memset(wrapped + 8 * head, 0, 8 * (freeSlots - head));
        memset(newBlocks, 0, 8 * head);
    }

    // Release the old array.
    if (oldBlocks) {
        if (8 * oldCapacity < 0x1000) {
            operator_delete_sized(oldBlocks);
        } else {
            void* raw = ((void**)oldBlocks)[-1];
            if ((uintptr_t)oldBlocks - (uintptr_t)raw - 8 <= 0x1F)
                operator_delete_sized(raw);
            else
                FailParameter(map, count, oldCapacity, maxCapacity);
        }
    }

    map->blocks = newBlocks;
    map->capacity += freeSlots;
}
