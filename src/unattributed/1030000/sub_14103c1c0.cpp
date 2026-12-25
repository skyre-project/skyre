// name: BC6H::OptimizeOne  // src: GUESS (confidence: high) (DirectXTex; sub_14103c730 calls it for every region)
// Improves the end colours of a region channel by channel, first one end, then the two in turn as long as it helps.
#include <float.h>
#include "bc6h_block.h"
#include "global_names.h"  // global names

using bc6h::Color;
using bc6h::Ends;

extern "C" float ComputeBlockPaletteError(const void* self, const bc6h::EncodeParams* params, const Color* pixels, size_t pixelCount, const Ends* ends);  // 14103bba0: the error with these ends
extern "C" float sub_14103bf30(const void* self, const bc6h::EncodeParams* params, const Color* pixels, size_t pixelCount, uint8_t channel, const Ends* old, Ends* better,
                               float error, int end);  // BC6H::PerturbOne

namespace {
__forceinline int& ChannelOf(Ends& ends, int end, int channel) { return (end ? ends.b : ends.a).channels[channel]; }

// Moves one channel of one end by smaller and smaller steps; returns the smallest error.
__forceinline float Perturb(const void* self, const bc6h::EncodeParams* params, const Color* pixels, size_t pixelCount, uint8_t channel, const Ends& old, Ends& better,
                            float error, int end) {
    better = old;
    if (channel > 2)
        return FLT_MAX;
    const int bits = g_RefineEndpointPairComponent_data[params->mode].precision[0][channel];
    Ends tried = old;
    float bestError = error;
    int bestStep = 0;
    int value = ChannelOf(better, end, channel);
    for (int step = 1 << (bits - 1); step; step >>= 1) {
        bool isBetter = false;
        for (int moved = value - step; moved <= value + step; moved += 2 * step) {
            ChannelOf(tried, end, channel) = moved;
            if (moved < 0 || moved >= 1 << bits)
                continue;
            const float triedError = ComputeBlockPaletteError(self, params, pixels, pixelCount, &tried);
            if (triedError < bestError) {
                isBetter = true;
                bestError = triedError;
                bestStep = moved - value;
            }
        }
        if (isBetter)
            value += bestStep;
    }
    ChannelOf(better, end, channel) = value;
    return bestError;
}
}

extern "C" void sub_14103c1c0(const void* self, const bc6h::EncodeParams* params, const Color* pixels, size_t pixelCount, float error, const Ends* ends, Ends* best) {
    *best = *ends;
    for (uint8_t channel = 0; channel < 3; ++channel) {
        Ends withA, withB;
        const float errorA = Perturb(self, params, pixels, pixelCount, channel, *best, withA, error, 0);
        const float errorB = Perturb(self, params, pixels, pixelCount, channel, *best, withB, error, 1);
        int end;
        if (errorA < errorB) {
            if (!(errorA < error))
                continue;
            best->a.channels[channel] = withA.a.channels[channel];
            error = errorA;
            end = 1;
        } else {
            if (!(errorB < error))
                continue;
            best->b.channels[channel] = withB.b.channels[channel];
            error = errorB;
            end = 0;
        }
        for (;; end = 1 - end) {
            Ends better;
            const float betterError = sub_14103bf30(self, params, pixels, pixelCount, channel, best, &better, error, end);
            if (!(betterError < error))
                break;
            ChannelOf(*best, end, channel) = ChannelOf(better, end, channel);
            error = betterError;
        }
    }
}
