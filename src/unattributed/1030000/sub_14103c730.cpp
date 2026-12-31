// name: BC6H::OptimizeEndPoints  // src: GUESS (confidence: high) (DirectXTex; sub_14103db30 calls it for each of the two sets of end colours; collects the pixels of a region and has OptimizeOne improve its ends)
// Improves the end colours of every region of the block.
#include "bc6h_block.h"
#include "global_names.h"  // global names

using bc6h::Color;
using bc6h::Ends;

extern "C" char DAT_141a7a7d0[];
extern "C" void BC6H_OptimizeOne(const void* self, const bc6h::EncodeParams* params, const Color* pixels, size_t pixelCount, float error, const Ends* ends, Ends* best) throw(...);  // 14103c1c0

namespace {
constexpr size_t kPixelCount = 16;
constexpr size_t kShapeCount = 64;
typedef uint8_t RegionsOfShape[kShapeCount][kPixelCount];  // the region of each pixel  // src: GUESS (high) (DirectXTex: g_aPartitionTable)
}  // namespace

extern "C" void sub_14103c730(const void* self, const bc6h::EncodeParams* params, const float* errors, const Ends* ends, Ends* best) {
    const RegionsOfShape* regionTables = (const RegionsOfShape*)str_Empty_18;
    const uint8_t lastRegion = g_RefineEndpointPairComponent_data[params->mode].lastRegion;
    Color pixels[kPixelCount];

    for (size_t region = 0; region <= lastRegion; ++region) {
        size_t pixelCount = 0;
        for (size_t i = 0; i < kPixelCount; ++i) {
            if (regionTables[region][params->shape][i] == region)
                pixels[pixelCount++] = params->integers[i];
        }
        BC6H_OptimizeOne(self, params, pixels, pixelCount, errors[region], &ends[region], &best[region]);
    }
}
