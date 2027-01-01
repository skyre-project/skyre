// deflate_state -- deflate_state: the state of zlib's compressor, as far as the code here uses it.
// src: LE_MAP (confidence: high) (z_stream::state in deflate and deflate_slow)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct deflate_state {
    void* stream;                             // 00  // src: GUESS (confidence: medium) (stream whose pending output is flushed and free output size checked)
    unsigned char _pad_8[0x8];
    uint64_t pendingBuffer;                   // 10  std::uint64_t  // src: GUESS (confidence: medium) (output bytes are written to it at the pending count)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0xC];
    uint32_t pendingCount;                    // 28  std::uint32_t  // src: GUESS (confidence: medium) (write index into the output buffer, goes up per byte)
    unsigned char _pad_2C[0x18];
    uint32_t unk44;                           // 44  std::uint32_t
    unsigned char _pad_48[0x4];
    uint32_t windowMask;                      // 4C  std::uint32_t  // src: GUESS (confidence: medium) (masks a string position to index the chain of earlier positions)
    uint64_t window;                          // 50  std::uint64_t  // src: GUESS (confidence: medium) (input bytes, read at the current string position)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t hashHeads;                       // 68  std::uint64_t  // src: GUESS (confidence: medium) (table of latest positions, indexed by the string hash)
    uint32_t insertHash;                      // 70  std::uint32_t  // src: GUESS (confidence: medium) (rolling hash of the string to insert)
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x4];
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t blockStart;                      // 84  std::uint32_t  // src: GUESS (confidence: medium) (window position where the current block starts, set at each flush)
    uint32_t matchLength;                     // 88  std::uint32_t  // src: GUESS (confidence: medium) (length of the match found, limited to the bytes ahead)
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint32_t hasPendingLiteral;               // 90  std::uint32_t  // src: GUESS (confidence: medium) (set when the previous byte still has to be written out)
    uint32_t stringStart;                     // 94  std::uint32_t  // src: GUESS (confidence: medium) (current position in the window, moves on with each byte)
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t lookahead;                       // 9C  std::uint32_t  // src: GUESS (confidence: medium) (input bytes left ahead of the position; refilled when zero)
    int32_t previousLength;                   // A0  std::int32_t  // src: GUESS (confidence: medium) (match length of the previous step, taken over before searching)
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    uint32_t unkB0;                           // B0  std::uint32_t
    uint32_t unkB4;                           // B4  std::uint32_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint8_t literalTree[36];                  // BC  std::uint8_t [0x24]  // src: GUESS (confidence: medium) (frequencies counted per literal, sent as the literal code tree)
    uint16_t unkE0;                           // E0  std::uint16_t
    unsigned char _pad_E2[0x2];
    uint16_t unkE4;                           // E4  std::uint16_t
    unsigned char _pad_E6[0xA];
    uint16_t unkF0;                           // F0  std::uint16_t
    unsigned char _pad_F2[0x3CE];
    uint8_t unk4C0[1264];                     // 4C0  std::uint8_t [0x4F0]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t distanceTree[308];                // 9B0  std::uint8_t [0x134]  // src: GUESS (confidence: medium) (frequencies counted per distance code, sent as the distance tree)
    uint16_t unkAE4;                          // AE4  std::uint16_t
    uint16_t unkAE6;                          // AE6  std::uint16_t
    uint16_t unkAE8;                          // AE8  std::uint16_t
    uint16_t unkAEA;                          // AEA  std::uint16_t
    uint16_t unkAEC;                          // AEC  std::uint16_t
    uint16_t unkAEE;                          // AEE  std::uint16_t
    unsigned char _pad_AF0[0x50];
    uint8_t unkB40[8];                        // B40  std::uint8_t [0x8]
    uint32_t unkB48;                          // B48  std::uint32_t
    unsigned char _pad_B4C[0xC];
    uint8_t unkB58[8];                        // B58  std::uint8_t [0x8]
    uint32_t unkB60;                          // B60  std::uint32_t
    unsigned char _pad_B64[0xC];
    uint8_t unkB70[24];                       // B70  std::uint8_t [0x18]
    uint16_t unkB88;                          // B88  std::uint16_t
    unsigned char _pad_B8A[0x1E];
    uint8_t unkBA8[4];                        // BA8  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t heapTop;                          // BAC  std::int32_t  // src: GUESS (confidence: medium) (least frequent node at the top of the heap, popped first)
    unsigned char _pad_BB0[0x8EC];
    int32_t heapLength;                       // 149C  std::int32_t  // src: GUESS (confidence: medium) (number of nodes in the heap, goes down per pop)
    int32_t heapMax;                          // 14A0  std::int32_t  // src: GUESS (confidence: medium) (index of the lowest merged node, counted down from the end)
    unsigned char _pad_14A4[0x244];
    uint64_t literalBuffer;                   // 16E8  std::uint64_t  // src: GUESS (confidence: medium) (literals or match lengths stored one byte per symbol)
    uint32_t literalBufferSize;               // 16F0  std::uint32_t  // src: GUESS (confidence: medium) (block is flushed when the symbol count reaches it minus one)
    uint32_t literalCount;                    // 16F4  std::uint32_t  // src: GUESS (confidence: medium) (index of the next symbol in literal and distance buffers)
    uint64_t distanceBuffer;                  // 16F8  std::uint64_t  // src: GUESS (confidence: medium) (match distance per symbol, zero for a literal)
    uint32_t dynamicBitLength;                // 1700  std::uint32_t  // src: GUESS (confidence: medium) (bits of the block with its own trees, compared with static)
    uint32_t staticBitLength;                 // 1704  std::uint32_t  // src: GUESS (confidence: medium) (bits of the block with the static trees)
    unsigned char _pad_1708[0x4];
    uint32_t unk170C;                         // 170C  std::uint32_t
    uint16_t bitBuffer;                       // 1710  std::uint16_t  // src: GUESS (confidence: medium) (collects output bits until whole bytes can be written)
    unsigned char _pad_1712[0x2];
    uint32_t bitCount;                        // 1714  std::uint32_t  // src: GUESS (confidence: medium) (number of valid bits in the bit buffer)
    uint32_t unk1718;                         // 1718  std::uint32_t
    unsigned char _pad_171C[0x4];
};

static_assert(sizeof(deflate_state) == 0x1720, "deflate_state layout");
static_assert(offsetof(deflate_state, stream) == 0x00, "deflate_state layout");
static_assert(offsetof(deflate_state, pendingBuffer) == 0x10, "deflate_state layout");
static_assert(offsetof(deflate_state, unk18) == 0x18, "deflate_state layout");
static_assert(offsetof(deflate_state, pendingCount) == 0x28, "deflate_state layout");
static_assert(offsetof(deflate_state, unk44) == 0x44, "deflate_state layout");
static_assert(offsetof(deflate_state, windowMask) == 0x4C, "deflate_state layout");
static_assert(offsetof(deflate_state, window) == 0x50, "deflate_state layout");
static_assert(offsetof(deflate_state, unk58) == 0x58, "deflate_state layout");
static_assert(offsetof(deflate_state, unk60) == 0x60, "deflate_state layout");
static_assert(offsetof(deflate_state, hashHeads) == 0x68, "deflate_state layout");
static_assert(offsetof(deflate_state, insertHash) == 0x70, "deflate_state layout");
static_assert(offsetof(deflate_state, unk74) == 0x74, "deflate_state layout");
static_assert(offsetof(deflate_state, unk7C) == 0x7C, "deflate_state layout");
static_assert(offsetof(deflate_state, unk80) == 0x80, "deflate_state layout");
static_assert(offsetof(deflate_state, blockStart) == 0x84, "deflate_state layout");
static_assert(offsetof(deflate_state, matchLength) == 0x88, "deflate_state layout");
static_assert(offsetof(deflate_state, unk8C) == 0x8C, "deflate_state layout");
static_assert(offsetof(deflate_state, hasPendingLiteral) == 0x90, "deflate_state layout");
static_assert(offsetof(deflate_state, stringStart) == 0x94, "deflate_state layout");
static_assert(offsetof(deflate_state, unk98) == 0x98, "deflate_state layout");
static_assert(offsetof(deflate_state, lookahead) == 0x9C, "deflate_state layout");
static_assert(offsetof(deflate_state, previousLength) == 0xA0, "deflate_state layout");
static_assert(offsetof(deflate_state, unkA4) == 0xA4, "deflate_state layout");
static_assert(offsetof(deflate_state, unkA8) == 0xA8, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAC) == 0xAC, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB0) == 0xB0, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB4) == 0xB4, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB8) == 0xB8, "deflate_state layout");
static_assert(offsetof(deflate_state, literalTree) == 0xBC, "deflate_state layout");
static_assert(offsetof(deflate_state, unkE0) == 0xE0, "deflate_state layout");
static_assert(offsetof(deflate_state, unkE4) == 0xE4, "deflate_state layout");
static_assert(offsetof(deflate_state, unkF0) == 0xF0, "deflate_state layout");
static_assert(offsetof(deflate_state, unk4C0) == 0x4C0, "deflate_state layout");
static_assert(offsetof(deflate_state, distanceTree) == 0x9B0, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAE4) == 0xAE4, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAE6) == 0xAE6, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAE8) == 0xAE8, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAEA) == 0xAEA, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAEC) == 0xAEC, "deflate_state layout");
static_assert(offsetof(deflate_state, unkAEE) == 0xAEE, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB40) == 0xB40, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB48) == 0xB48, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB58) == 0xB58, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB60) == 0xB60, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB70) == 0xB70, "deflate_state layout");
static_assert(offsetof(deflate_state, unkB88) == 0xB88, "deflate_state layout");
static_assert(offsetof(deflate_state, unkBA8) == 0xBA8, "deflate_state layout");
static_assert(offsetof(deflate_state, heapTop) == 0xBAC, "deflate_state layout");
static_assert(offsetof(deflate_state, heapLength) == 0x149C, "deflate_state layout");
static_assert(offsetof(deflate_state, heapMax) == 0x14A0, "deflate_state layout");
static_assert(offsetof(deflate_state, literalBuffer) == 0x16E8, "deflate_state layout");
static_assert(offsetof(deflate_state, literalBufferSize) == 0x16F0, "deflate_state layout");
static_assert(offsetof(deflate_state, literalCount) == 0x16F4, "deflate_state layout");
static_assert(offsetof(deflate_state, distanceBuffer) == 0x16F8, "deflate_state layout");
static_assert(offsetof(deflate_state, dynamicBitLength) == 0x1700, "deflate_state layout");
static_assert(offsetof(deflate_state, staticBitLength) == 0x1704, "deflate_state layout");
static_assert(offsetof(deflate_state, unk170C) == 0x170C, "deflate_state layout");
static_assert(offsetof(deflate_state, bitBuffer) == 0x1710, "deflate_state layout");
static_assert(offsetof(deflate_state, bitCount) == 0x1714, "deflate_state layout");
static_assert(offsetof(deflate_state, unk1718) == 0x1718, "deflate_state layout");
