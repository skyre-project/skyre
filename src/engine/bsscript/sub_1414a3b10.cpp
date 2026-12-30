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
// body: MUDCRAB (bsscript/BitWriter_14a3b10.cpp)
extern "C" unsigned __int64 sub_1414a3b10(Struct_1414a3b10_bits* bits /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    const u64 end = bits->unk08 + count;  // src: GUESS (medium) bit offset after write
    const u64 mask = (1ULL << count) - 1;  // src: GUESS (medium) low `count` bits
    value &= mask;
    u64* word = (u64*)bits->unk00;  // src: GUESS (medium) current 64-bit word
    word[0] = (word[0] & ~(mask << bits->unk08)) | (value << bits->unk08);
    if (end > 0x40) {
        const u64 stored = 0x40 - bits->unk08;
        word = (u64*)bits->unk00;
        word[1] = (word[1] & ~(mask >> stored)) | (value >> stored);
    }
    bits->unk08 = end % 64;
    bits->unk00 += 8 * (end / 64);
    return bits->unk08;
}
