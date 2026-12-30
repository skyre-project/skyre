// name: init_block  // src: GUESS (confidence: high) (zeroes 286 literal, 30 distance and 19 bit-length tree freqs, sets END_BLOCK freq to 1, clears block)
// sub_140a9d080: initializes 16-bit stride-4 slots and trailing state fields on an object
#include <stdint.h>

namespace {
// Struct_140a9d080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9d080_self {
    unsigned char _pad_0[0xBC];
    unsigned char literalCounts[0x400];         // BC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char endBlockCount[0x4F4];        // 4BC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char distanceCounts[0x4];          // 9B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk9B4[0x4];          // 9B4  src: SHAPE (embedded object: address only)
    unsigned char unk9B8[0x4];          // 9B8  src: SHAPE (embedded object: address only)
    unsigned char unk9BC[0x4];          // 9BC  src: SHAPE (embedded object: address only)
    unsigned char unk9C0[0x4];          // 9C0  src: SHAPE (embedded object: address only)
    unsigned char unk9C4[0x4];          // 9C4  src: SHAPE (embedded object: address only)
    unsigned char unk9C8[0x4];          // 9C8  src: SHAPE (embedded object: address only)
    unsigned char unk9CC[0x4];          // 9CC  src: SHAPE (embedded object: address only)
    unsigned char unk9D0[0x4];          // 9D0  src: SHAPE (embedded object: address only)
    unsigned char unk9D4[0x4];          // 9D4  src: SHAPE (embedded object: address only)
    unsigned char unk9D8[0x4];          // 9D8  src: SHAPE (embedded object: address only)
    unsigned char unk9DC[0x4];          // 9DC  src: SHAPE (embedded object: address only)
    unsigned char unk9E0[0x4];          // 9E0  src: SHAPE (embedded object: address only)
    unsigned char unk9E4[0x4];          // 9E4  src: SHAPE (embedded object: address only)
    unsigned char unk9E8[0x4];          // 9E8  src: SHAPE (embedded object: address only)
    unsigned char unk9EC[0x4];          // 9EC  src: SHAPE (embedded object: address only)
    unsigned char unk9F0[0x4];          // 9F0  src: SHAPE (embedded object: address only)
    unsigned char unk9F4[0x4];          // 9F4  src: SHAPE (embedded object: address only)
    unsigned char unk9F8[0x4];          // 9F8  src: SHAPE (embedded object: address only)
    unsigned char unk9FC[0x4];          // 9FC  src: SHAPE (embedded object: address only)
    unsigned char unkA00[0x4];          // A00  src: SHAPE (embedded object: address only)
    unsigned char unkA04[0x4];          // A04  src: SHAPE (embedded object: address only)
    unsigned char unkA08[0x4];          // A08  src: SHAPE (embedded object: address only)
    unsigned char unkA0C[0x4];          // A0C  src: SHAPE (embedded object: address only)
    unsigned char unkA10[0x4];          // A10  src: SHAPE (embedded object: address only)
    unsigned char unkA14[0x4];          // A14  src: SHAPE (embedded object: address only)
    unsigned char unkA18[0x4];          // A18  src: SHAPE (embedded object: address only)
    unsigned char unkA1C[0x4];          // A1C  src: SHAPE (embedded object: address only)
    unsigned char unkA20[0x4];          // A20  src: SHAPE (embedded object: address only)
    unsigned char unkA24[0x80];         // A24  src: SHAPE (embedded object: address only)
    unsigned char bitLengthCounts[0x4];          // AA4  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkAA8[0x4];          // AA8  src: SHAPE (embedded object: address only)
    unsigned char unkAAC[0x4];          // AAC  src: SHAPE (embedded object: address only)
    unsigned char unkAB0[0x4];          // AB0  src: SHAPE (embedded object: address only)
    unsigned char unkAB4[0x4];          // AB4  src: SHAPE (embedded object: address only)
    unsigned char unkAB8[0x4];          // AB8  src: SHAPE (embedded object: address only)
    unsigned char unkABC[0x4];          // ABC  src: SHAPE (embedded object: address only)
    unsigned char unkAC0[0x4];          // AC0  src: SHAPE (embedded object: address only)
    unsigned char unkAC4[0x4];          // AC4  src: SHAPE (embedded object: address only)
    unsigned char unkAC8[0x4];          // AC8  src: SHAPE (embedded object: address only)
    unsigned char unkACC[0x4];          // ACC  src: SHAPE (embedded object: address only)
    unsigned char unkAD0[0x4];          // AD0  src: SHAPE (embedded object: address only)
    unsigned char unkAD4[0x4];          // AD4  src: SHAPE (embedded object: address only)
    unsigned char unkAD8[0x4];          // AD8  src: SHAPE (embedded object: address only)
    unsigned char unkADC[0x4];          // ADC  src: SHAPE (embedded object: address only)
    unsigned char unkAE0[0x4];          // AE0  src: SHAPE (embedded object: address only)
    unsigned char unkAE4[0x4];          // AE4  src: SHAPE (embedded object: address only)
    unsigned char unkAE8[0x4];          // AE8  src: SHAPE (embedded object: address only)
    unsigned char unkAEC[0xC08];        // AEC  src: SHAPE (embedded object: address only)
    unsigned char unk16F4[0xC];         // 16F4  src: SHAPE (embedded object: address only)
    unsigned char unk1700[0x8];         // 1700  src: SHAPE (embedded object: address only)
    unsigned char unk1708[0x8];         // 1708  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a9d080_self) == 0x1710, "Struct_140a9d080_self layout");
}

extern "C" void sub_140a9d080(Struct_140a9d080_self* self) {
    uint16_t* p = reinterpret_cast<uint16_t*>((char*)&self->literalCounts);
    size_t count = 0x11E;
    do {
        *p = 0;
        p += 2;
        --count;
    } while (count);

    *(uint16_t*)&self->distanceCounts = 0;
    *(uint16_t*)&self->unk9B4 = 0;
    *(uint16_t*)&self->unk9B8 = 0;
    *(uint16_t*)&self->unk9BC = 0;
    *(uint16_t*)&self->unk9C0 = 0;
    *(uint16_t*)&self->unk9C4 = 0;
    *(uint16_t*)&self->unk9C8 = 0;
    *(uint16_t*)&self->unk9CC = 0;
    *(uint16_t*)&self->unk9D0 = 0;
    *(uint16_t*)&self->unk9D4 = 0;
    *(uint16_t*)&self->unk9D8 = 0;
    *(uint16_t*)&self->unk9DC = 0;
    *(uint16_t*)&self->unk9E0 = 0;
    *(uint16_t*)&self->unk9E4 = 0;
    *(uint16_t*)&self->unk9E8 = 0;
    *(uint16_t*)&self->unk9EC = 0;
    *(uint16_t*)&self->unk9F0 = 0;
    *(uint16_t*)&self->unk9F4 = 0;
    *(uint16_t*)&self->unk9F8 = 0;
    *(uint16_t*)&self->unk9FC = 0;
    *(uint16_t*)&self->unkA00 = 0;
    *(uint16_t*)&self->unkA04 = 0;
    *(uint16_t*)&self->unkA08 = 0;
    *(uint16_t*)&self->unkA0C = 0;
    *(uint16_t*)&self->unkA10 = 0;
    *(uint16_t*)&self->unkA14 = 0;
    *(uint16_t*)&self->unkA18 = 0;
    *(uint16_t*)&self->unkA1C = 0;
    *(uint16_t*)&self->unkA20 = 0;
    *(uint16_t*)&self->unkA24 = 0;
    *(uint16_t*)&self->bitLengthCounts = 0;
    *(uint16_t*)&self->unkAA8 = 0;
    *(uint16_t*)&self->unkAAC = 0;
    *(uint16_t*)&self->unkAB0 = 0;
    *(uint16_t*)&self->unkAB4 = 0;
    *(uint16_t*)&self->unkAB8 = 0;
    *(uint16_t*)&self->unkABC = 0;
    *(uint16_t*)&self->unkAC0 = 0;
    *(uint16_t*)&self->unkAC4 = 0;
    *(uint16_t*)&self->unkAC8 = 0;
    *(uint16_t*)&self->unkACC = 0;
    *(uint16_t*)&self->unkAD0 = 0;
    *(uint16_t*)&self->unkAD4 = 0;
    *(uint16_t*)&self->unkAD8 = 0;
    *(uint16_t*)&self->unkADC = 0;
    *(uint16_t*)&self->unkAE0 = 0;
    *(uint16_t*)&self->unkAE4 = 0;
    *(uint16_t*)&self->unkAE8 = 0;
    *(uint16_t*)&self->unkAEC = 0;
    *(uint16_t*)&self->endBlockCount = 1;
    *(uint64_t*)&self->unk1700 = 0;
    *(uint32_t*)&self->unk1708 = 0;
    *(uint32_t*)&self->unk16F4 = 0;
}
