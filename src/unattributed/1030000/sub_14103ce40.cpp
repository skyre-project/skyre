// name: BC7EncodePartitionIndices  // src: GUESS (confidence: medium) (per-pixel nearest-palette search over subset entries, error accumulation per subset, partition table)
// sub_14103ce40: partition color quantization and index selection
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

extern "C" void DirectX_D3DX_BC6H_GeneratePaletteQuantized(void* a1, const uint8_t* a2, const int32_t* endpoints, int32_t* out);  // 14103b990

extern "C" uint8_t DAT_1420d1511[];
extern "C" uint8_t DAT_1420d1513[];
extern "C" uint8_t DAT_141a7a7d0[];
extern "C" uint8_t DAT_141a7a7d1[];
extern "C" uint8_t DAT_141a7a7d2[];
extern "C" uint8_t DAT_141a7a7d3[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14103ce40(Opaque_14103b290_self* ctx /* src: GUESS (low) */, const BC7BlockEncodeParams* block /* src: GUESS (medium) */, const int32_t* colors /* src: GUESS (medium) */, uint64_t* indices /* src: GUESS (medium) */, float* errors /* src: GUESS (medium) */) {
    int32_t palette[2][16][3];  // src: GUESS (medium) per-subset palette entries

    size_t partition_mode = (const uint8_t)block->mode;  // src: GUESS (medium)
    size_t subset_count_minus_1 = g_AIProcess_EvaluateAndApplyCandidates_data[partition_mode * 20];  // src: GUESS (medium)
    uint8_t entry_count = 1 << g_ComputeBlockPaletteError_data[partition_mode * 20];  // src: GUESS (medium)

    for (size_t i = 0; i <= subset_count_minus_1; ++i) {  // src: GUESS (high)
        DirectX_D3DX_BC6H_GeneratePaletteQuantized(ctx, (const uint8_t*)block, colors, &palette[i][0][0]);
        errors[i] = 0.0f;
        colors += 6;
    }

    size_t partition_base = subset_count_minus_1 << 6;  // src: GUESS (low)
    const int32_t* pixels = (const int32_t*)((const uint8_t*)block + 0x610);  // src: GUESS (medium)

    for (size_t i = 0; i < 16; i += 4) {  // src: GUESS (high)
        {
            size_t subset = str_Empty_18[((partition_base + (const uint8_t)block->partitionIndex) << 4) + i];  // src: GUESS (medium)
            indices[i + 0] = 0;
            float firstDiffX = (float)pixels[0] - (float)palette[subset][0][0];  // src: GUESS (medium)
            float firstDiffY = (float)pixels[1] - (float)palette[subset][0][1];  // src: GUESS (medium)
            float firstDiffZ = (float)pixels[2] - (float)palette[subset][0][2];  // src: GUESS (medium)
            float best_dist = (firstDiffY * firstDiffY + firstDiffX * firstDiffX) + firstDiffZ * firstDiffZ;  // src: GUESS (medium)
            uint8_t entry_idx = 1;  // src: GUESS (medium)
            if (entry_count > 1) {
                do {
                    if (best_dist <= 0.0f)
                        break;
                    float dx = (float)pixels[0] - (float)palette[subset][entry_idx][0];  // src: GUESS (medium)
                    float dy = (float)pixels[1] - (float)palette[subset][entry_idx][1];  // src: GUESS (medium)
                    float dz = (float)pixels[2] - (float)palette[subset][entry_idx][2];  // src: GUESS (medium)
                    float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                    if (dist > best_dist)
                        break;
                    if (dist < best_dist) {
                        best_dist = dist;
                        indices[i + 0] = entry_idx;
                    }
                    ++entry_idx;
                } while (entry_idx < entry_count);
            }
            errors[subset] += best_dist;
        }
        {
            size_t subset = ByteTable_00000000_7[((partition_base + (const uint8_t)block->partitionIndex) << 4) + i];  // src: GUESS (medium)
            indices[i + 1] = 0;
            float firstDiffX = (float)pixels[3] - (float)palette[subset][0][0];  // src: GUESS (medium)
            float firstDiffY = (float)pixels[4] - (float)palette[subset][0][1];  // src: GUESS (medium)
            float firstDiffZ = (float)pixels[5] - (float)palette[subset][0][2];  // src: GUESS (medium)
            float best_dist = (firstDiffY * firstDiffY + firstDiffX * firstDiffX) + firstDiffZ * firstDiffZ;  // src: GUESS (medium)
            uint8_t entry_idx = 1;  // src: GUESS (medium)
            if (entry_count > 1) {
                do {
                    if (best_dist <= 0.0f)
                        break;
                    float dx = (float)pixels[3] - (float)palette[subset][entry_idx][0];  // src: GUESS (medium)
                    float dy = (float)pixels[4] - (float)palette[subset][entry_idx][1];  // src: GUESS (medium)
                    float dz = (float)pixels[5] - (float)palette[subset][entry_idx][2];  // src: GUESS (medium)
                    float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                    if (dist > best_dist)
                        break;
                    if (dist < best_dist) {
                        best_dist = dist;
                        indices[i + 1] = entry_idx;
                    }
                    ++entry_idx;
                } while (entry_idx < entry_count);
            }
            errors[subset] += best_dist;
        }
        {
            size_t subset = ByteTable_00000000_8[((partition_base + (const uint8_t)block->partitionIndex) << 4) + i];  // src: GUESS (medium)
            indices[i + 2] = 0;
            float firstDiffX = (float)pixels[6] - (float)palette[subset][0][0];  // src: GUESS (medium)
            float firstDiffY = (float)pixels[7] - (float)palette[subset][0][1];  // src: GUESS (medium)
            float firstDiffZ = (float)pixels[8] - (float)palette[subset][0][2];  // src: GUESS (medium)
            float best_dist = (firstDiffY * firstDiffY + firstDiffX * firstDiffX) + firstDiffZ * firstDiffZ;  // src: GUESS (medium)
            uint8_t entry_idx = 1;  // src: GUESS (medium)
            if (entry_count > 1) {
                do {
                    if (best_dist <= 0.0f)
                        break;
                    float dx = (float)pixels[6] - (float)palette[subset][entry_idx][0];  // src: GUESS (medium)
                    float dy = (float)pixels[7] - (float)palette[subset][entry_idx][1];  // src: GUESS (medium)
                    float dz = (float)pixels[8] - (float)palette[subset][entry_idx][2];  // src: GUESS (medium)
                    float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                    if (dist > best_dist)
                        break;
                    if (dist < best_dist) {
                        best_dist = dist;
                        indices[i + 2] = entry_idx;
                    }
                    ++entry_idx;
                } while (entry_idx < entry_count);
            }
            errors[subset] += best_dist;
        }
        {
            size_t subset = ByteTable_00000000_9[((partition_base + (const uint8_t)block->partitionIndex) << 4) + i];  // src: GUESS (medium)
            indices[i + 3] = 0;
            float firstDiffX = (float)pixels[9] - (float)palette[subset][0][0];  // src: GUESS (medium)
            float firstDiffY = (float)pixels[10] - (float)palette[subset][0][1];  // src: GUESS (medium)
            float firstDiffZ = (float)pixels[11] - (float)palette[subset][0][2];  // src: GUESS (medium)
            float best_dist = (firstDiffY * firstDiffY + firstDiffX * firstDiffX) + firstDiffZ * firstDiffZ;  // src: GUESS (medium)
            uint8_t entry_idx = 1;  // src: GUESS (medium)
            if (entry_count > 1) {
                do {
                    if (best_dist <= 0.0f)
                        break;
                    float dx = (float)pixels[9] - (float)palette[subset][entry_idx][0];  // src: GUESS (medium)
                    float dy = (float)pixels[10] - (float)palette[subset][entry_idx][1];  // src: GUESS (medium)
                    float dz = (float)pixels[11] - (float)palette[subset][entry_idx][2];  // src: GUESS (medium)
                    float dist = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
                    if (dist > best_dist)
                        break;
                    if (dist < best_dist) {
                        best_dist = dist;
                        indices[i + 3] = entry_idx;
                    }
                    ++entry_idx;
                } while (entry_idx < entry_count);
            }
            errors[subset] += best_dist;
        }
        pixels += 12;
    }
}
