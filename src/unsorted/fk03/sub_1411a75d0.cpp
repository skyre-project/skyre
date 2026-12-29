// name: ByteSwapU16Channels  // src: GUESS (confidence: low) (checks header byte +9 for 16 bits/channel, then swaps each byte pair in the buffer)
// sub_1411a75d0: byte-swaps 16-bit elements in a buffer when bits-per-channel (+9) == 16
#include <stdint.h>

namespace {
// Struct_1411a75d0_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a75d0_hdr {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x5];
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_1411a75d0_hdr) == 0x10, "Struct_1411a75d0_hdr layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411a75d0(const Struct_1411a75d0_hdr* hdr, uint8_t* cursor /* src: GUESS (medium) */) {
    if ((const uint8_t)hdr->unk09 == 0x10) {
        uint32_t count = static_cast<uint32_t>((const uint8_t)hdr->unk0A) * (const uint32_t)hdr->unk00;
        if (count != 0) {
            size_t n = count;
            do {
                uint8_t lowByte = cursor[0];
                uint8_t highByte = cursor[1];
                cursor[0] = highByte;
                cursor[1] = lowByte;
                cursor += 2;
                --n;
            } while (n != 0);
        }
    }
}
