// name: GRasterizer::SetGamma  // src: GUESS (confidence: medium) (keeps the gamma and makes the table of 256 values, or none for 1)
#include "gfx_paged_array.h"
#include "types/GRasterizer.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" double crt_pow(double base, double exponent);  // 1415a9afe: pow

extern "C" void sub_140e85ad0(GRasterizer* self, float gamma) {
    constexpr unsigned kStatId = 0x86;
    constexpr int kNumValues = 256;
    if (gamma == 1.0f) {
        self->GammaTable.size = 0;
    } else {
        gfx::ResizeUnsafe<kStatId, 0>(&self->GammaTable, kNumValues);
        for (int i = 0; i < kNumValues; ++i)
            self->GammaTable.items[i] = (uint32_t)(crt_pow((float)i / 255.0f, gamma) * 255.0 + 0.5);
    }
    self->Gamma = gamma;
}
