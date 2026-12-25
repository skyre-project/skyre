// name: InitDefaultParams  // src: GUESS (confidence: low) (writes default flags, one float constant and three literal floats 0.05, 0.07, -0.1 into a 0x18-byte )
// sub_1410ee610: initializes a 0x18-byte parameter struct with default flags and float thresholds.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420c288c;

namespace {
struct InitParams {
    uint16_t f0;
    uint8_t f2;
    float f4;
    uint32_t f8;
    uint32_t fc;
    uint32_t f10;
    uint32_t f14;
};
}

extern "C" InitParams* sub_1410ee610(InitParams* self) {
    self->f0 = 0x100;
    self->f2 = 1;
    self->f4 = hkConvexShapeDefaultRadius;
    self->f8 = 0;
    self->fc = 0x3D4CCCCDu;
    self->f10 = 0x3D8F5C29u;
    self->f14 = 0xBDCCCCCDu;
    return self;
}
