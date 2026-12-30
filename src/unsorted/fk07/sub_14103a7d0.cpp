// name: ComputeBC4AlphaEndpoints  // src: GUESS (confidence: medium) (scans 16 floats for min/max, picks 6- or 8-step mode, quantizes endpoints to bytes for BC4/BC5)
// sub_14103a7d0: selects 6-step or 8-step BC4/BC5 alpha endpoints for a 16-float block
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_14103a7d0_out0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14103a7d0_out0 {
    unsigned char endpoint;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14103a7d0_out0) == 0x8, "Struct_14103a7d0_out0 layout");
}

extern "C" void RefineBC4AlphaEndpoints(void* outMin, void* outMax, const void* values, unsigned long long steps);  // 141035ab0

extern "C" void sub_14103a7d0(const float* values, Struct_14103a7d0_out0* out0, Struct_14103a7d0_out0* out1) {
    float vMin = values[0];
    float vMax = vMin;

    for (int i = 1; i < 16; ++i) {
        float v = values[i];
        if (v < vMin) {
            vMin = v;
        } else if (v > vMax) {
            vMax = v;
        }
    }

    float minVal;
    float maxVal;
    if (vMin == 0.0f || vMax == 1.0f) {
        RefineBC4AlphaEndpoints(&minVal, &maxVal, values, 6);
        out1->endpoint = static_cast<uint8_t>(static_cast<int>(maxVal * 255.0f));
        out0->endpoint = static_cast<uint8_t>(static_cast<int>(minVal * 255.0f));
    } else {
        RefineBC4AlphaEndpoints(&minVal, &maxVal, values, 8);
        out0->endpoint = static_cast<uint8_t>(static_cast<int>(maxVal * 255.0f));
        out1->endpoint = static_cast<uint8_t>(static_cast<int>(minVal * 255.0f));
    }
}
