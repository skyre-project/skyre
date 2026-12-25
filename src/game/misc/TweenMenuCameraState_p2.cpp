// TweenMenuCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TweenMenuCameraState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TweenMenuCameraState.cpp.
#include "types/TweenMenuCameraState.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float DAT_14327560c;
extern "C" float DAT_1420ba750;
extern "C" float DAT_1420ba738;
extern "C" float DAT_1420ba780;

// sub_1408ff8c0  name: TweenMenuCameraState::UpdateInterpolation  // src: FO4_PDB (order: between 1408ff750 and 1408ff9f0; position, no other candidate close, 2 direct neighbours paired; FO4 size 342, here 287)
// sub_1408ff8c0: interpolates +0x34/+0x38 toward +0x3C/+0x40 and +0x44 toward +0x48.
void TweenMenuCameraState::UpdateInterpolation() {
    SKD_FN(1408ff8c0);
    float targetX = this->targetAddedRot.x;  // src: GUESS (medium)
    float curX = this->currentAddedRot.x;  // src: GUESS (medium)
    if (curX != targetX || this->targetAddedRot.y != this->currentAddedRot.y) {
        float dx = targetX - curX;  // src: GUESS (medium)
        float dy = this->targetAddedRot.y - this->currentAddedRot.y;  // src: GUESS (medium)
        float dt = g_TweenMenuCameraState_Update_float;  // src: GUESS (low)
        float stepX = dx * dt;  // src: GUESS (medium)
        float stepY = dy * dt;  // src: GUESS (medium)
        // ending state selects the faster speed constant
        float speed = (*(uint8_t*)&this->endingState != 0) ? fTweenCamRotClosingSpeed_Camera : fTweenCamRotSpeed_Camera;  // src: GUESS (medium)
        stepY *= speed;
        stepX *= speed;
        if (stepY * stepY + stepX * stepX > dy * dy + dx * dx) {
            // step overshoots the target: snap current rotation to target (copies both floats as one 64-bit value)
            *(uint64_t*)&this->currentAddedRot = *(uint64_t*)&this->targetAddedRot;
        } else {
            this->currentAddedRot.y = stepY + this->currentAddedRot.y;
            this->currentAddedRot.x = stepX + curX;
        }
    }

    float curZ = this->currentAddedFOV;  // src: GUESS (medium)
    float targetZ = this->targetAddedFOV;  // src: GUESS (medium)
    if (curZ != targetZ) {
        float stepZ = fTweenCamZoomSpeed_Camera * g_TweenMenuCameraState_Update_float;  // src: GUESS (medium)
        if (fabsf(stepZ) > fabsf(targetZ - curZ)) {
            this->currentAddedFOV = targetZ;
        } else if (targetZ < curZ) {
            this->currentAddedFOV = curZ - stepZ;
        } else {
            this->currentAddedFOV = curZ + stepZ;
        }
    }
}
