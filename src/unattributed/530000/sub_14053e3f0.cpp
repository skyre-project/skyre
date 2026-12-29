// name: DecodeNibbleHeaderRunLengths  // src: GUESS (confidence: low) (nibble header splits into two bit widths; unary zero-prefix run lengths; emits indexed units when fl)
// sub_14053e3f0: nibble-header bitstream decoder; emits units via sub_14053e9b0 when flag is clear
#include "types/Struct_14053e300.h"
extern "C" unsigned char TestBitfieldBit(void* p, unsigned int z);  // 14053e9e0
extern "C" __int64 SetBit_3e9b0(__int64 bits, unsigned int k, bool f);  // 14053e9b0

extern "C" __int64 sub_14053e3f0(Struct_14053e300* stream /* src: GUESS (low) */, unsigned int offset /* src: GUESS (low) */, __int64 ctx /* src: GUESS (low) */, int base_index /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned char* hdr = (unsigned char*)((unsigned long long)stream->unk10 + offset);  // src: GUESS (medium)
    unsigned char* payload = hdr + 1;  // src: GUESS (medium)
    unsigned char header_byte = *hdr;  // src: GUESS (medium)
    unsigned char* next_payload = hdr + 1;  // src: GUESS (medium)
    unsigned int bit_pos = 1;  // src: GUESS (medium)
    int nibbles[2];  // src: GUESS (medium)
    nibbles[1] = header_byte >> 4;
    nibbles[0] = header_byte & 0xF;
    __int64 ret = TestBitfieldBit(hdr + 1, 0);  // src: GUESS (low)
    unsigned char cur_flag = ret;  // src: GUESS (low)
    unsigned int pos = 0;  // src: GUESS (medium)
    while (pos < count) {
        unsigned char next_flag = cur_flag ^ 1;  // src: GUESS (low)
        unsigned int zeros = 0;  // src: GUESS (medium)
        int nib_bits = nibbles[next_flag];  // src: GUESS (low)
        unsigned int window = *(unsigned int*)(payload + ((unsigned long long)bit_pos >> 3)) >> (bit_pos & 7);  // src: GUESS (low)
        // count unary zero prefix of the window
        for (unsigned int bit = 1; (bit & window) == 0; bit *= 2)  // src: GUESS (low)
            zeros++;
        bit_pos += zeros + zeros + nib_bits + 1;
        ret = (unsigned int)(1u << nib_bits);
        unsigned int run_len = ((1u << (zeros + nib_bits)) | (((1u << (zeros + nib_bits)) - 1) & (window >> (zeros + 1)))) - (unsigned int)ret + 1;  // src: GUESS (low)
        if (!cur_flag) {
            // emit one indexed unit per element of the run
            for (unsigned int idx = pos; idx < run_len + pos; ++idx)  // src: GUESS (low)
                ret = SetBit_3e9b0(ctx, idx + base_index, true);  // src: GUESS (low)
            payload = next_payload;
        }
        pos += run_len;
        cur_flag = next_flag;
    }
    return ret;  // src: GUESS (low)
}
