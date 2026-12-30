// name: png_do_unshift  // src: GUESS (confidence: medium) (libpng: shifts the samples back to their significant bits)
// sub_14119f250: PNG unshift row channel bits for bit depths 2, 4, 8, and 16
#include <stdint.h>

namespace {
// Struct_14119f250_a0: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14119f250_a0 {
    unsigned char _pad_0[0x8];
    unsigned char colorType;                // 08  src: GUESS (medium)
    unsigned char bitDepth;                // 09  src: GUESS (medium)
};
}

extern "C" void sub_14119f250(uint32_t* row_info, uint8_t* row, const uint8_t* sig_bits) {
    if (((Struct_14119f250_a0*)row_info)->colorType != 3) {
        uint32_t row_width = row_info[0];
        uint16_t do_shift = 0;
        int shift[4];
        int channels;

        if ((((Struct_14119f250_a0*)row_info)->colorType & 2) != 0) {
            int bit_depth = ((Struct_14119f250_a0*)row_info)->bitDepth;
            channels = 3;
            shift[0] = bit_depth - sig_bits[0];
            shift[1] = bit_depth - sig_bits[1];
            shift[2] = bit_depth - sig_bits[2];
        } else {
            channels = 1;
            shift[0] = ((Struct_14119f250_a0*)row_info)->bitDepth - sig_bits[3];
        }

        if ((((Struct_14119f250_a0*)row_info)->colorType & 4) != 0) {
            shift[channels++] = ((Struct_14119f250_a0*)row_info)->bitDepth - sig_bits[4];
        }

        for (int i = 0; i < channels; ++i) {
            if (shift[i] <= 0)
                shift[i] = 0;
            else
                do_shift = 1;
        }

        if (do_shift) {
            switch (((Struct_14119f250_a0*)row_info)->bitDepth) {
            case 2: {
                uint32_t istop = row_info[1];
                uint8_t* bp = row;
                for (uint32_t i = 0; i < istop; ++i) {
                    *bp = (*bp >> 1) & 0x55;
                    ++bp;
                }
                break;
            }
            case 4: {
                int s = shift[0];
                uint32_t istop = row_info[1];
                uint8_t mask = ((0xF0 >> s) & 0xF0) | (0x0F >> s);
                uint8_t* bp = row;
                for (uint32_t i = 0; i < istop; ++i) {
                    *bp = (*bp >> s) & mask;
                    ++bp;
                }
                break;
            }
            case 8: {
                uint32_t istop = channels * row_width;
                uint8_t* bp = row;
                for (uint32_t i = 0; i < istop; ++i) {
                    *bp >>= shift[i % (uint32_t)channels];
                    ++bp;
                }
                break;
            }
            case 16: {
                uint32_t istop = channels * row_width;
                uint8_t* bp = row;
                for (uint32_t i = 0; i < istop; ++i) {
                    uint16_t value = (bp[0] << 8) + bp[1];
                    value >>= shift[i % (uint32_t)channels];
                    bp[0] = value >> 8;
                    bp[1] = value & 0xFF;
                    bp += 2;
                }
                break;
            }
            default:
                break;
            }
        }
    }
}
