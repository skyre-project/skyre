// name: hkMemoryTracker::findBlock  // src: GUESS (confidence: low) (looks an address up in the table at +20, also with the corrections for a head or an alignment in front of it)
// Finds what is known about a block by its address. The address may be 16 bytes behind the start of the block, or further behind it
// after an alignment; then the number in front of it tells how far.
#include <stdint.h>

struct BlockInfo;

namespace {
constexpr uintptr_t kHeadSize = 0x10;

struct MemoryRange {
    uintptr_t start;                    // 00
    uintptr_t size;                     // 08
};
}  // namespace

extern "C" BlockInfo* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, uintptr_t key, BlockInfo* notFound);  // 140aa6960
extern "C" const MemoryRange* hkMemoryTracker_FindRange(const void* ranges, uintptr_t address);  // 140abd7b0: the range that the address is in

extern "C" BlockInfo* sub_140ab88b0(const char* self, uintptr_t address) {
    const char* blocks = self + 0x20;
    const char* ranges = self + 0x30;
    if (BlockInfo* info = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(blocks, address, nullptr))
        return info;
    if (BlockInfo* info = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(blocks, (address - kHeadSize) & ~(uintptr_t)1, nullptr))
        return info;

    if (address % kHeadSize != 0)
        return nullptr;
    const MemoryRange* range = hkMemoryTracker_FindRange(ranges, address);
    if (!range || address - range->start < kHeadSize)
        return nullptr;
    const uintptr_t start = address - ((const int*)address)[-1];
    return start == range->start ? hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(blocks, start, nullptr) : nullptr;
}
