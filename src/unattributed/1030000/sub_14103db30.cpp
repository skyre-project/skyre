// name: BC6H::Refine  // src: GUESS (confidence: high) (DirectXTex; improves the end colours of the block and writes it when the error is the smallest so far)
// Tries the end colours as they are and an improved set of them, and writes the block with the better one
// if it beats the best result so far.
#include "bc6h_block.h"
#include "global_names.h"  // global names

using bc6h::Color;
using bc6h::EncodeParams;
using bc6h::Ends;

extern "C" void BC6H_QuantizeEndPts(const void* self, const EncodeParams* params, Ends* quantized);  // 14103d3d0
extern "C" void BC7EncodePartitionIndices(const void* self, const EncodeParams* params, const Ends* ends, uint64_t* indices, float* errors);  // 14103ce40
extern "C" void FixupBC7SubsetEndpoints(const EncodeParams* params, Ends* ends, uint64_t* indices);  // 14103cad0
extern "C" bool ValidateCompressedBlockEndpointBits(const EncodeParams* params, const Ends* ends);  // 14103b670
extern "C" void DirectX_TransformInverse(Ends* ends, const uint8_t* precision, bool isSigned);  // 141047520
extern "C" void BC6H_OptimizeEndPoints(const void* self, const EncodeParams* params, const float* errors, const Ends* ends, Ends* best);  // 14103c730
extern "C" void BC6H_EmitBlock(void* block, const EncodeParams* params, const Ends* ends, const uint64_t* indices);  // 14103d6f0

namespace {
__forceinline void Subtract(Color& color, int red, int green, int blue) {
    color.channels[0] -= red;
    color.channels[1] -= green;
    color.channels[2] -= blue;
}
// Turns all the ends but the first one into differences from it.
__forceinline void TransformForward(Ends* ends, int red, int green, int blue) {
    Subtract(ends[0].b, red, green, blue);
    Subtract(ends[1].a, red, green, blue);
    Subtract(ends[1].b, red, green, blue);
}
}

extern "C" void sub_14103db30(void* self /* src: GUESS (high) */, EncodeParams* params /* src: GUESS (high) */) {
    const uint8_t lastRegion = g_RefineEndpointPairComponent_data[params->mode].lastRegion;
    const uint8_t isTransformed = g_RefineEndpointPairComponent_data[params->mode].isTransformed;
    float errors[2], improvedErrors[2];
    Ends ends[2], improvedEnds[2];
    uint64_t indices[16], improvedIndices[16];

    BC6H_QuantizeEndPts(self, params, ends);
    BC7EncodePartitionIndices(self, params, ends, indices, errors);
    FixupBC7SubsetEndpoints(params, ends, indices);
    int blue = ends[0].a.channels[2];
    int green = ends[0].a.channels[1];
    int red = ends[0].a.channels[0];
    if (isTransformed)
        TransformForward(ends, red, green, blue);
    if (ValidateCompressedBlockEndpointBits(params, ends)) {
        if (isTransformed) {
            DirectX_TransformInverse(ends, g_RefineEndpointPairComponent_data[params->mode].precision[0], params->isSigned);
            blue = ends[0].a.channels[2];
            green = ends[0].a.channels[1];
            red = ends[0].a.channels[0];
        }
        BC6H_OptimizeEndPoints(self, params, errors, ends, improvedEnds);
        BC7EncodePartitionIndices(self, params, improvedEnds, improvedIndices, improvedErrors);
        FixupBC7SubsetEndpoints(params, improvedEnds, improvedIndices);

        float error = 0.0f, improvedError = 0.0f;
        for (size_t region = 0; region <= lastRegion; ++region) {
            error += errors[region];
            improvedError += improvedErrors[region];
        }

        if (isTransformed)
            TransformForward(improvedEnds, improvedEnds[0].a.channels[0], improvedEnds[0].a.channels[1], improvedEnds[0].a.channels[2]);
        if (ValidateCompressedBlockEndpointBits(params, improvedEnds) && improvedError < error && improvedError < params->bestError) {
            params->bestError = improvedError;
            BC6H_EmitBlock(self, params, improvedEnds, improvedIndices);
        } else if (error < params->bestError) {
            if (isTransformed)
                TransformForward(ends, red, green, blue);
            params->bestError = error;
            BC6H_EmitBlock(self, params, ends, indices);
        }
    }
}
