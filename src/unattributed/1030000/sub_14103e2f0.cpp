// name: BC6H::RoughMSE  // src: GUESS (confidence: high) (DirectXTex; sub_14103b290 sorts the shapes by it)
// Works out first end colours for each region of a shape and how well they fit.
#include "bc6h_ends.h"
#include "global_names.h"  // global names

extern "C" float OptimizeRGB_44bf0(const float (*points)[4], float* a, float* b, size_t steps, size_t pointCount, const size_t* pixels);  // 141044bf0: OptimizeRGB
extern "C" float BC6H_MapColorsQuantized(const void* self, const bc6h::EncodeParams* params, size_t region, size_t pixelCount, const size_t* pixels);  // 14103df70: the error

extern "C" float sub_14103e2f0(const void* self, bc6h::EncodeParams* params) {
    using namespace bc6h;
    Ends* regionEnds = params->ends[params->shape];
    const size_t lastRegion = g_RefineEndpointPairComponent_data[params->mode].lastRegion;
    float error = 0.0f;
    for (size_t region = 0; region <= lastRegion; ++region) {
        size_t pixels[16];
        const size_t count = CollectPixels(params, region, pixels);
        Ends& ends = regionEnds[region];
        if (count == 1 || count == 2) {
            // They fit exactly.
            ends.a = params->integers[pixels[0]];
            ends.b = params->integers[pixels[count - 1]];
            continue;
        }
        __declspec(align(16)) float a[4], b[4];
        OptimizeRGB_44bf0(params->pixels, a, b, 4, count, pixels);
        ends.a = ToIntegers(a, params->isSigned);
        ends.b = ToIntegers(b, params->isSigned);
        const int lowest = params->isSigned ? -kLargestHalf : 0;
        for (int& value : ends.a.channels) value = Clamp(value, lowest, kLargestHalf);
        for (int& value : ends.b.channels) value = Clamp(value, lowest, kLargestHalf);
        error += BC6H_MapColorsQuantized(self, params, region, count, pixels);
    }
    return error;
}
