// name: bhkRagdollController::UpdateActiveFlag  // src: GUESS (confidence: medium) (edits 0x37b active flag, caches 0x310/0x318)
// Updates the 0x37b active flag; on rising edge caches sub_140ce43d0() and scaled 0x330 float, on falling edge releases sub_1410778d0(self+0x50).
#include "types/bhkRagdollController.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" char bhkRagdollController_ResetConstraintMotors(hkaRagdollInstance* ragdoll);  // 1410778d0
extern "C" float DAT_1420ccad4;

extern "C" char sub_14106d1f0(bhkRagdollController* self, char enable /* src: GUESS (medium) */) {
    unsigned char wasActive = self->isPoseMatchingActive;  // src: GUESS (medium)
    bool active = (self->unk37A != 0) && (enable != 0);  // src: GUESS (medium)
    self->isPoseMatchingActive = (unsigned char)active;
    if (active) {
        if (!wasActive) {
            float scale = self->poseMatchIntervalMs;  // src: GUESS (low)
            self->lastPoseMatchTime = BSPrecisionTimer_GetTimer();
            s64 scaled = (long long)(BSPrecisionTimer_fFrequencyMS * scale);  // src: GUESS (low) [retyped scaled -> s64: GUESS (confidence: low), read off the code]
            self->poseMatchInterval = scaled;
            return (char)scaled;
        }
        return 1;
    } else {
        char result = 0;  // src: GUESS (medium)
        if (wasActive) {
            result = bhkRagdollController_ResetConstraintMotors(self->ragdollInstance);
            self->poseMatchInterval = 0;
        }
        self->currentPoseIndex = -1;
        return result;
    }
}
