// name: hkStateBlock::Reset  // src: GUESS (confidence: low) (havok-area helper that clears a state block when given a nonzero flag; no RTTI or symbol)
// sub_140b3cfb0: if the block pointer and the flag are both nonzero, clears the block's counters and pointers and sets its first word to 1; returns 0.

#include <cstddef>

namespace {
// The block this function resets; src: SHAPE (unk<offset>, size is the known prefix)
struct Struct_140b3cfb0_block {
    unsigned int state;  // 00  set to 1 by the reset
    unsigned char _pad_4[0xC];
    unsigned int unk10;  // 10  cleared by the reset
    unsigned char _pad_14[0xC];
    unsigned int unk20;  // 20  cleared by the reset
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28  cleared by the reset
    unsigned long long unk30;           // 30  cleared by the reset
};
static_assert(sizeof(Struct_140b3cfb0_block) == 0x38, "Struct_140b3cfb0_block layout");
static_assert(offsetof(Struct_140b3cfb0_block, state) == 0x00, "state offset");
static_assert(offsetof(Struct_140b3cfb0_block, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(Struct_140b3cfb0_block, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Struct_140b3cfb0_block, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Struct_140b3cfb0_block, unk30) == 0x30, "unk30 offset");
}

extern "C" long long sub_140b3cfb0(Struct_140b3cfb0_block* block /* src: GUESS (medium) */, int reset /* src: GUESS (medium) */) {
    if (!block || !reset)
        return 0;
    block->unk20 = 0;
    block->unk28 = 0;
    block->unk30 = 0;
    block->state = 1;
    block->unk10 = 0;
    return 0;
}
