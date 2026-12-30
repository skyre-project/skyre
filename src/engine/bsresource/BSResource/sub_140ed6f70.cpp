// name: LooseFileStream::ReadCacheBlock  // src: GUESS (confidence: medium) (aligns request to block, checks capacity, calls read helper, maps status codes, links block into own)
#include "skd_ints.h"
// sub_140ed6f70 -- LooseFile cache-block read: align the request [pos, pos+len) outward to `align`, record
// {base, len} in the block (+0, +0x18; +0x1c = 0), and fail with 5 (and a null block link at owner+0x38) when the
// aligned size exceeds the block capacity (+8). Otherwise point the block's data cursor (+0x20) at the offset
// inside the block buffer (+0x10), issue the read (sub_140ec0790) and merge the status into the state word
// (*state = (*state & 0xA0000000) | status). Status mapping: 0->0, 2->1, 4->2, other->3. The block is linked
// into owner+0x38 on every path except the capacity failure (where the link is cleared).

namespace {
// Struct_140ed6f70_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed6f70_owner {
    unsigned char _pad_0[0x38];
    void* currentBlock;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed6f70_owner) == 0x40, "Struct_140ed6f70_owner layout");
}

namespace {
// Struct_140ed6f70_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed6f70_block {
    long long position;                    // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buffer;                        // 10  src: GUESS (medium)
    unsigned int length;                 // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
    void* dataStart;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed6f70_block) == 0x28, "Struct_140ed6f70_block layout");
}
extern "C" int BSSystemFile_DoReadAsync(unsigned* state, void* buf, unsigned long long size, unsigned long long pos, void* owner);  // 140ec0790

extern "C" unsigned sub_140ed6f70(Struct_140ed6f70_owner* owner /* src: GUESS (medium) LooseFileStream instance */,
                                  Struct_140ed6f70_block* block /* src: GUESS (medium) cache block */,
                                  size_t len /* src: GUESS (medium) requested length */,
                                  size_t pos /* src: GUESS (medium) requested start position */,
                                  unsigned* state /* src: GUESS (medium) status word */,
                                  unsigned align /* src: GUESS (high) requested alignment */) {
    unsigned retval = 0;  // src: GUESS (medium) return value, mapped from read status
    unsigned alignment = align;  // src: GUESS (high) requested alignment, a power of two
    block->length = len;
    block->unk1C = 0;
    s64 mask = alignment - 1LL;  // src: GUESS (high) alignment mask
    long long off = pos & mask;  // src: GUESS (high) offset of request inside aligned block
    s64 base = pos - off;  // src: GUESS (high) aligned start position
    block->position = base;
    unsigned long long need = -(long long)alignment & (off + mask + len);  // src: GUESS (high) aligned read size
    if (block->capacity < need) {
        owner->currentBlock = 0;
        return 5;
    } else {
        char* data = (char*)block->buffer;  // src: GUESS (medium) block buffer base
        block->dataStart = &data[off];
        int readStatus = BSSystemFile_DoReadAsync(state, data, need, base, owner);  // src: GUESS (medium) read result code
        *state &= 0xA0000000;
        *state |= readStatus;
        if (readStatus) {
            if (readStatus != 1) {
                if (readStatus == 2) {
                    owner->currentBlock = block;
                    return 1;
                }
                if (readStatus == 4) {
                    owner->currentBlock = block;
                    return 2;
                }
            }
            retval = 3;
        }
        owner->currentBlock = block;
        return retval;  // src: GUESS (low)
    }
}
