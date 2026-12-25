// name: CBits::SetBits  // src: GUESS (confidence: high) (DirectXTex; the same as bc::BlockWriter::WriteBits; sub_141041a80 calls it for the first parts of a block)
// Writes up to 8 bits into a block and moves the position on.
#include "bc_block.h"

extern "C" void sub_1410473d0(uint8_t* block, size_t* position, size_t count, uint8_t value) {
    bc::BlockWriter writer = {block, *position};
    writer.WriteBits(count, value);
    *position = writer.position;
}
