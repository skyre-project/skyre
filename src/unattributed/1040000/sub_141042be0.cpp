// name: BC7::Refine  // src: GUESS (confidence: high) (DirectXTex; sub_14103f5b0 calls it for the best shapes)
// Encodes a block with the first guesses for a shape and with improved ones, and keeps the better block. Returns its error.
#include "bc7_encode.h"

using namespace bc;
using bc7::EncodeParams;

namespace {
using Indices = size_t[16];

// Rounds a byte to fewer bits.
__forceinline uint8_t Quantize(uint8_t value, uint8_t bits) {
    const uint16_t rounded = (uint16_t)(value + (uint16_t)(1 << ((7 - bits) & 31)));
    return (uint8_t)((uint8_t)(rounded < 255 ? rounded : 255) >> (8 - bits));
}
__forceinline Color8 Quantize(const Color8& color, const Color8& precision) {
    Color8 result;
    for (int i = 0; i < 3; ++i) result.channels[i] = Quantize(color.channels[i], precision.channels[i]);
    result.channels[3] = precision.channels[3] ? Quantize(color.channels[3], precision.channels[3]) : 255;
    return result;
}
}

extern "C" void BC7_AssignIndices(const void* self, const EncodeParams* params, size_t shape, size_t indexMode, Ends8* ends, size_t* indices, size_t* secondIndices,
                                  float* errors);  // BC7::AssignIndices
extern "C" void sub_141040f90(const void* self, const EncodeParams* params, size_t shape, size_t indexMode, const float* errors, const Ends8* ends,
                              Ends8* better);  // BC7::OptimizeEndPoints
extern "C" void BC7_EmitBlock(void* self, const EncodeParams* params, size_t shape, size_t rotation, size_t indexMode, const Ends8* ends, const size_t* indices,
                              const size_t* secondIndices);  // BC7::EmitBlock

extern "C" float sub_141042be0(void* self, const EncodeParams* params, size_t shape, size_t rotation, size_t indexMode) {
    const Bc7Mode& mode = bc7::ModeOf(params);
    Ends8 ends[3], betterEnds[3];
    for (size_t region = 0; region <= mode.lastRegion; ++region) {
        ends[region].a = Quantize(params->ends[shape][region].a, mode.fullPrecision);
        ends[region].b = Quantize(params->ends[shape][region].b, mode.fullPrecision);
    }
    float errors[3], betterErrors[3];
    Indices indices, secondIndices, betterIndices, betterSecondIndices;
    BC7_AssignIndices(self, params, shape, indexMode, ends, indices, secondIndices, errors);
    sub_141040f90(self, params, shape, indexMode, errors, ends, betterEnds);
    BC7_AssignIndices(self, params, shape, indexMode, betterEnds, betterIndices, betterSecondIndices, betterErrors);
    float error = 0.0f, betterError = 0.0f;
    for (size_t region = 0; region <= mode.lastRegion; ++region) {
        error += errors[region];
        betterError += betterErrors[region];
    }
    if (betterError < error) {
        BC7_EmitBlock(self, params, shape, rotation, indexMode, betterEnds, betterIndices, betterSecondIndices);
        return betterError;
    }
    BC7_EmitBlock(self, params, shape, rotation, indexMode, ends, indices, secondIndices);
    return error;
}
