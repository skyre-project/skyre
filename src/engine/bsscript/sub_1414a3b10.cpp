// name: BitWriter::WriteBits  // src: GUESS (confidence: medium) (writes count bits into 64-bit word stream, state at a1[0]=buffer, a1[1]=bit offset)
#include "skd_ints.h"

namespace {
// Struct_1414a3b10_bits: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a3b10_bits {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1414a3b10_bits) == 0x10, "Struct_1414a3b10_bits layout");
}
extern "C" unsigned __int64 sub_1414a3b10(Struct_1414a3b10_bits* bits /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    unsigned __int64 bitPos = bits->unk08;  // src: GUESS (medium) current bit offset within word
    u64 endPos = bitPos + count;  // src: GUESS (medium) bit offset after write
    u64 mask = (1ULL << count) - 1;  // src: GUESS (medium) low `count` bits
    u64 val = value & mask;  // src: GUESS (medium) value masked to count bits
    Struct_1414a3b10_bits* word = (Struct_1414a3b10_bits*)bits->unk00;  // src: GUESS (medium) current 64-bit word
    word->unk00 = (val << bitPos) | (word->unk00 & ~(mask << bitPos));
    if (endPos > 0x40) {
        // write spills into the next word
        word = (Struct_1414a3b10_bits*)bits->unk00;
        word->unk08 = (val >> (0x40 - bits->unk08)) | (word->unk08 & ~(mask >> (0x40 - bits->unk08)));
    }
    unsigned __int64 newBitPos = endPos & 0x3F;  // src: GUESS (medium) new bit offset within word
    bits->unk00 += 8 * (endPos >> 6);
    bits->unk08 = newBitPos;
    return newBitPos;  // src: GUESS (low)
}
