// name: bhkRagdollController::UpdateActiveFlag  // src: GUESS (confidence: medium) (edits 0x37b active flag, caches 0x310/0x318)
// Updates the 0x37b active flag; on rising edge caches sub_140ce43d0() and scaled 0x330 float, on falling edge releases sub_1410778d0(self+0x50).
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14106d1f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106d1f0_self {
    unsigned char _pad_0[0x50];
    void* ragdoll;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x2B0];
    int unk308;  // 308
    unsigned char _pad_30C[0x4];
    long long startTime;                   // 310  src: GUESS (medium)
    long long scaled;                   // 318  src: GUESS (low)
    unsigned char _pad_320[0x10];
    float scale;  // 330  src: GUESS (low)
    unsigned char _pad_334[0x46];
    char isEnabled;                        // 37A  src: GUESS (low)
    unsigned char isActive;               // 37B  src: GUESS (medium)
    unsigned char _pad_37C[0x4];
};
static_assert(sizeof(Struct_14106d1f0_self) == 0x380, "Struct_14106d1f0_self layout");
}

extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" char bhkRagdollController_ResetConstraintMotors(void* p);  // 1410778d0
extern "C" float DAT_1420ccad4;

extern "C" char sub_14106d1f0(Struct_14106d1f0_self* self /* src: GUESS (high) */, char enable /* src: GUESS (medium) */) {
    unsigned char wasActive = self->isActive;  // src: GUESS (medium)
    bool active = (self->isEnabled != 0) && (enable != 0);  // src: GUESS (medium)
    self->isActive = (unsigned char)active;
    if (active) {
        if (!wasActive) {
            float scale = self->scale;  // src: GUESS (low)
            self->startTime = BSPrecisionTimer_GetTimer();
            s64 scaled = (long long)(BSPrecisionTimer_fFrequencyMS * scale);  // src: GUESS (low) [retyped scaled -> s64: GUESS (confidence: low), read off the code]
            self->scaled = scaled;
            return (char)scaled;
        }
        return 1;
    } else {
        char result = 0;  // src: GUESS (medium)
        if (wasActive) {
            result = bhkRagdollController_ResetConstraintMotors(self->ragdoll);
            self->scaled = 0;
        }
        self->unk308 = -1;
        return result;
    }
}
