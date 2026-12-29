// name: hkaQuantizedAnimation::handleEndian  // src: GUESS (confidence: medium) (swaps the byte order of the header and the data when the flag at +0x48 says so and clears the flag)
// sub_140bfec90: initializes/processes sub-arrays of structure at +0x38 and clears flag at +0x48
#include <stdint.h>

namespace {
// Struct_140bfec90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bfec90_result {
    unsigned char _pad_0[0x6];
    unsigned short unk06;  // 06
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

extern "C" int64_t sub_140bfec90(Struct_140bfec90_a1* a1) {
    Struct_140bfec90_result* result = 0;
    if (a1->endian != 0) {
        hkaQuantizedAnimation_QuantizedAnimationHeader_swizzleEndian(a1->data);

        uint16_t* v2 = (uint16_t*)a1->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + v2[15], (uint32_t)v2[9] + v2[8] + v2[7] + v2[6]);

        uint16_t* v3 = (uint16_t*)a1->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + v3[16], (uint32_t)v3[13] + v3[12] + v3[11] + v3[10]);

        uint16_t* p3 = (uint16_t*)a1->data;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + p3[17], 3u * p3[7] + p3[8] + p3[6]);

        uint16_t* v4 = (uint16_t*)a1->data;
        int64_t off4 = ((int64_t)(int32_t)(3 * v4[7] + v4[8] + v4[6]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian16((char*)v2 + off4 + v4[17], v4[9]);

        uint16_t* p5 = (uint16_t*)a1->data;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + p5[18], (uint32_t)p5[12] + p5[10]);

        uint16_t* p6 = (uint16_t*)a1->data;
        int64_t off6 = ((int64_t)(int32_t)(p6[10] + p6[12]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + off6 + p6[18], p6[13]);

        uint16_t* p7 = (uint16_t*)a1->data;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + p7[19], (uint32_t)p7[12] + p7[10]);

        uint16_t* p8 = (uint16_t*)a1->data;
        int64_t off8 = ((int64_t)(int32_t)(p8[10] + p8[12]) + 15) & ~15LL;
        hkaQuantizedAnimation_swizzleEndian32((char*)v2 + off8 + p8[19], p8[13]);

        result = (Struct_140bfec90_result*)a1->data;
        int v6 = 0;
        if (result->unk06 != 0) {
            do {
                uint16_t* v7 = (uint16_t*)a1->data;
                int64_t step = (int64_t)(int32_t)(v6 * (int32_t)v7[14]);
                hkaQuantizedAnimation_swizzleEndian16((char*)v7 + step + v7[0], 3u * v7[11] + v7[13] + v7[12] + v7[10]);
                result = (Struct_140bfec90_result*)a1->data;
                ++v6;
            } while (v6 < result->unk06);
        }
        a1->endian = 0;
    }
    return (int64_t)result;
}
