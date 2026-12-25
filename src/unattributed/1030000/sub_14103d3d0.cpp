// name: BC6H::QuantizeEndPts  // src: GUESS (confidence: high) (cuts the end colours to the bits the mode has for them; sub_14103db30 calls it first)
// Cuts the end colours of a shape's regions to the precision of the mode.
#include "bc6h_block.h"
#include "global_names.h"  // global names

namespace {
__forceinline int Quantize(int value, int bits, bool isSigned) {
    if (!isSigned)
        return bits >= 15 ? value : (value << bits) / (bc6h::kLargestHalf + 1);
    int magnitude = value < 0 ? -value : value;
    if (bits < 16)
        magnitude = (magnitude << ((bits - 1) & 31)) / (bc6h::kLargestHalf + 1);
    return value < 0 ? -magnitude : magnitude;
}
}

extern "C" void sub_14103d3d0(const void* /*self*/, const bc6h::EncodeParams* params, bc6h::Ends* quantized) {
    const bc6h::Mode& mode = g_RefineEndpointPairComponent_data[params->mode];
    const bc6h::Ends* ends = params->ends[params->shape];
    for (int region = 0; region <= mode.lastRegion; ++region) {
        for (int i = 0; i < 3; ++i) quantized[region].a.channels[i] = Quantize(ends[region].a.channels[i], mode.precision[0][i], params->isSigned);
        for (int i = 0; i < 3; ++i) quantized[region].b.channels[i] = Quantize(ends[region].b.channels[i], mode.precision[0][i], params->isSigned);
    }
}
