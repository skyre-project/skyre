// name: hkaQuantizedAnimation::handleEndian  // src: GUESS (confidence: medium) (swaps the byte order of the header and the data when the flag at +0x48 says so and clears the flag)
// sub_140bfec90: initializes/processes sub-arrays of structure at +0x38 and clears flag at +0x48
#include <stdint.h>

namespace {
// Struct_140bfec90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfec90_result {
    unsigned char _pad_0[0x6];
    unsigned short recordCount;  // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_140bfec90_result) == 0x8, "Struct_140bfec90_result layout");
}

namespace {
// Struct_140bfec90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaQuantizedAnimation at the same offsets
struct Struct_140bfec90_a1 {
    unsigned char _pad_0[0x38];
    void* data;  // 38
    unsigned char _pad_40[0x8];
    int endian;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140bfec90_a1) == 0x50, "Struct_140bfec90_a1 layout");
}

extern "C" unsigned long long hkaQuantizedAnimation_QuantizedAnimationHeader_swizzleEndian(void* rcx);  // 140bfeef0
extern "C" void hkaQuantizedAnimation_swizzleEndian16(void* rcx, uint32_t rdx);  // 140bfee70
extern "C" void hkaQuantizedAnimation_swizzleEndian32(void* rcx, uint32_t rdx);  // 140bfeeb0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_140bfec90(Struct_140bfec90_a1* swizzleState /* src: GUESS (low) */) {
    Struct_140bfec90_result* result = 0;
    if (swizzleState->endian != 0) {
        hkaQuantizedAnimation_QuantizedAnimationHeader_swizzleEndian(swizzleState->data);

        uint16_t* v2 = (uint16_t*)swizzleState->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + v2[15], (uint32_t)v2[9] + v2[8] + v2[7] + v2[6]);

        uint16_t* headerAgain = (uint16_t*)swizzleState->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + headerAgain[16], (uint32_t)headerAgain[13] + headerAgain[12] + headerAgain[11] + headerAgain[10]);

        uint16_t* boneTable = (uint16_t*)swizzleState->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + boneTable[17], 3u * boneTable[7] + boneTable[8] + boneTable[6]);

        uint16_t* sizeHeader = (uint16_t*)swizzleState->data;
        int64_t off4 = ((int64_t)(int32_t)(3 * sizeHeader[7] + sizeHeader[8] + sizeHeader[6]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + off4 + sizeHeader[17], sizeHeader[9]);

        uint16_t* blockTable = (uint16_t*)swizzleState->data;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + blockTable[18], (uint32_t)blockTable[12] + blockTable[10]);

        uint16_t* rangeTable = (uint16_t*)swizzleState->data;
        int64_t off6 = ((int64_t)(int32_t)(rangeTable[10] + rangeTable[12]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + off6 + rangeTable[18], rangeTable[13]);

        uint16_t* sampleTable = (uint16_t*)swizzleState->data;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + sampleTable[19], (uint32_t)sampleTable[12] + sampleTable[10]);

        uint16_t* frameTable = (uint16_t*)swizzleState->data;
        int64_t off8 = ((int64_t)(int32_t)(frameTable[10] + frameTable[12]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + off8 + frameTable[19], frameTable[13]);

        result = (Struct_140bfec90_result*)swizzleState->data;
        int i = 0;
        if (result->recordCount != 0) {
            do {
                uint16_t* trackHeader = (uint16_t*)swizzleState->data;
                int64_t step = (int64_t)(int32_t)(i * (int32_t)trackHeader[14]);
                hkaQuantizedAnimation_swizzleEndian16((char*)trackHeader + step + trackHeader[0], 3u * trackHeader[11] + trackHeader[13] + trackHeader[12] + trackHeader[10]);
                result = (Struct_140bfec90_result*)swizzleState->data;
                ++i;
            } while (i < result->recordCount);
        }
        swizzleState->endian = 0;
    }
    return (int64_t)result;
}
