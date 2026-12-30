// name: FixupBC7SubsetEndpoints  // src: GUESS (confidence: medium) (swaps endpoint pairs and inverts indices when anchor index high bit is set; BC7 partition/anchor tab)
// sub_14103cad0: canonicalizes block-compression subset endpoints and flips index values when the anchor index high bit is set.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14103cad0_modeInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14103cad0_modeInfo {
    unsigned char _pad_0[0x5];
    unsigned char mode;                // 05  src: GUESS (medium)
    unsigned char shapeIndex;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14103cad0_modeInfo) == 0x8, "Struct_14103cad0_modeInfo layout");
}

extern "C" uint8_t DAT_1420d1511[];
extern "C" uint8_t DAT_1420d1513[];
extern "C" uint8_t DAT_141a7b3d0[];
extern "C" uint8_t DAT_141a7a7d0[];

namespace {
struct Endpoint3 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};

struct EndpointPair {
    Endpoint3 a;
    Endpoint3 b;
};
}  // namespace

extern "C" void sub_14103cad0(const Struct_14103cad0_modeInfo* modeInfo, EndpointPair* endpoints, uint64_t* indices) {
    uint64_t mode = (const uint8_t)modeInfo->mode;
    u64 maxSubset = g_AIProcess_EvaluateAndApplyCandidates_data[mode * 0x14];
    u64 range = 1ULL << g_ComputeBlockPaletteError_data[mode * 0x14];
    u64 subsetOffset = maxSubset << 6;

    for (u64 subset = 0; subset <= maxSubset; ++subset, ++endpoints) {
        uint64_t anchorIdx = ByteTable_00000000_22[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 3 + subset];
        if ((indices[anchorIdx] & (range >> 1)) != 0) {
            Endpoint3 tmp = endpoints->a;
            endpoints->a = endpoints->b;
            endpoints->b = tmp;

            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 0] == subset)
                indices[0] = range - indices[0] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 1] == subset)
                indices[1] = range - indices[1] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 2] == subset)
                indices[2] = range - indices[2] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 3] == subset)
                indices[3] = range - indices[3] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 4] == subset)
                indices[4] = range - indices[4] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 5] == subset)
                indices[5] = range - indices[5] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 6] == subset)
                indices[6] = range - indices[6] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 7] == subset)
                indices[7] = range - indices[7] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 8] == subset)
                indices[8] = range - indices[8] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 9] == subset)
                indices[9] = range - indices[9] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 10] == subset)
                indices[10] = range - indices[10] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 11] == subset)
                indices[11] = range - indices[11] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 12] == subset)
                indices[12] = range - indices[12] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 13] == subset)
                indices[13] = range - indices[13] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 14] == subset)
                indices[14] = range - indices[14] - 1;
            if (str_Empty_18[(subsetOffset + (const uint8_t)modeInfo->shapeIndex) * 16 + 15] == subset)
                indices[15] = range - indices[15] - 1;
        }
    }
}
