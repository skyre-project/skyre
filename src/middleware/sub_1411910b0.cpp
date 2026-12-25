// name: FitsInBlock  // src: GUESS (confidence: low) (the first aligned address behind the block's 0x20-byte head, plus the wanted size, must not pass the block's end)
// Tells whether some units of memory fit into a block if they start at an aligned address behind the block's head.
#include <stddef.h>

namespace {

struct Block {
    char unk0[0x18];
    unsigned numUnits;  // 18  above kMaxSmall the number is in numUnitsLarge
    unsigned unk1C;
    size_t numUnitsLarge;  // 20
};
constexpr size_t kHeadSize = 0x20;
constexpr size_t kMaxSmall = 0x40;

}  // namespace

extern "C" bool sub_1411910b0(const Block* block, size_t wantedUnits, size_t unitShift, size_t alignMask) {
    const size_t start = (size_t)block;
    size_t place = (start + alignMask) & ~alignMask;
    while (place != start && place - start < kHeadSize)
        place += alignMask + 1;
    size_t numUnits = block->numUnits;
    if (numUnits > kMaxSmall)
        numUnits = block->numUnitsLarge;
    return place + (wantedUnits << unitShift) <= start + (numUnits << unitShift);
}
