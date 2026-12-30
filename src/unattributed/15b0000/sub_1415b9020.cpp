// name: XXH64_update  // src: GUESS (confidence: high) (XXH64 constants and 32-byte stripe accumulators, state total length at +0, 32-byte tail buffer at +0)
// sub_1415b9020: XXH64_update (streaming hash update over state struct at a1)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1415b9020_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b9020_state {
    unsigned long long totalLength;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long tailBuffer;           // 30  src: GUESS (medium)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int bufferedLength;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415b9020_state) == 0x58, "Struct_1415b9020_state layout");
}

extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec

namespace {
__forceinline unsigned long long xxh_round(unsigned long long acc, unsigned long long in) {
    return 0x9E3779B185EBCA87ULL * _rotl64(acc + 0xC2B2AE3D27D4EB4FULL * in, 31);
}
}

extern "C" long long sub_1415b9020(Struct_1415b9020_state* state /* src: GUESS (medium) */, const unsigned char* input /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */) {
    // state+0x00: total input length (64-bit)
    state->totalLength += length;
    const unsigned char* inputEnd = input + length;  // src: GUESS (high)
    unsigned int length32 = length;  // src: GUESS (high)
    // state+0x50: number of bytes buffered in the 32-byte tail buffer at state+0x30
    unsigned long long bufferedLen = state->bufferedLength;  // src: GUESS (high)
    const unsigned char* cur = input;  // src: GUESS (high)
    if (bufferedLen + length >= 0x20) {
        if ((unsigned int)bufferedLen) {
            // complete the buffered block first
            memcpy((char*)state + bufferedLen + 0x30, input, (unsigned int)(0x20 - bufferedLen));
            unsigned int fill = 0x20 - state->bufferedLength;  // src: GUESS (medium)
            state->unk10 = xxh_round(state->unk10, state->tailBuffer);
            state->unk18 = xxh_round(state->unk18, state->unk38);
            state->unk20 = xxh_round(state->unk20, state->unk40);
            state->unk28 = xxh_round(state->unk28, state->unk48);
            state->bufferedLength = 0;
            cur += fill;
        }
        if ((unsigned long long)(cur + 0x20) <= (unsigned long long)inputEnd) {
            // process full 32-byte stripes, four accumulators in registers
            unsigned long long acc1 = state->unk10;  // src: GUESS (medium)
            unsigned long long acc2 = state->unk18;  // src: GUESS (medium)
            unsigned long long acc3 = state->unk20;  // src: GUESS (medium)
            unsigned long long acc4 = state->unk28;  // src: GUESS (medium)
            const unsigned long long* lanes = (const unsigned long long*)cur;  // src: GUESS (medium)
            do {
                acc1 = xxh_round(acc1, lanes[0]);
                acc2 = xxh_round(acc2, lanes[1]);
                acc3 = xxh_round(acc3, lanes[2]);
                acc4 = xxh_round(acc4, lanes[3]);
                lanes += 4;
            } while ((unsigned long long)lanes <= (unsigned long long)inputEnd - 0x20);
            state->unk10 = acc1;
            state->unk18 = acc2;
            state->unk20 = acc3;
            state->unk28 = acc4;
            cur = (const unsigned char*)lanes;
        }
        // stash the remaining tail (< 32 bytes) for the next call
        if (cur < inputEnd) {
            memcpy(&state->tailBuffer, cur, inputEnd - cur);
            state->bufferedLength = inputEnd - cur;
        }
        return 0;
    } else {
        // not enough for a full block: just append to the buffer
        memcpy((char*)state + bufferedLen + 0x30, input, length);
        state->bufferedLength += length32;
        return 0;
    }
}
