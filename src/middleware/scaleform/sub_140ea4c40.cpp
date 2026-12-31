// name: scePad_UpdateOrientation  // src: GUESS (confidence: low) (turns the motion sensors of a new input report into a movement in radians per second and g)
// Works out how a pad moves from the numbers of its motion sensors. During the first ten reports it is taken to be at rest.
#include "sce_pad_state.h"

extern "C" int pad_UpdateGyroBias(void* motion, short x, short y, short z, float* bias, float* unused);  // 140eac180: 1 if there is a new bias

static __forceinline void SetVector(pad::Vector3* vector, float x, float y, float z) {
    vector->x = x;
    vector->y = y;
    vector->z = z;
}
static __forceinline void SetNoTurn(pad::Quaternion* orientation) {
    orientation->x = 0.0f;
    orientation->y = 0.0f;
    orientation->z = 0.0f;
    orientation->w = 1.0f;
}

extern "C" void sub_140ea4c40(pad::Pad* pad, pad::Sample* sample, const pad::InputData* data) {
    constexpr unsigned kReportsAtRest = 10;
    constexpr int kMotionFilter_Bias = 1;  // src: GUESS (medium) (the bias of the gyroscope is followed)
    const unsigned updateCounter = pad->updateCounter;
    if ((pad->motionFilter & kMotionFilter_Bias) && updateCounter >= kReportsAtRest) {
        float bias[4];
        float unused[4];
        if (pad_UpdateGyroBias(pad->motion, data->angularSpeed[0], data->angularSpeed[1], data->angularSpeed[2], bias, unused)) {
            pad->gyroBias[0] = bias[0];
            pad->gyroBias[1] = bias[1];
            pad->gyroBias[2] = bias[2];
        }
    }
    sample->deviceTime = data->deviceTime;
    sample->unk6C = data->unk18;
    if (updateCounter >= kReportsAtRest) {
        const float accelerationX = (data->acceleration[0] - pad->accelBias[0]) * pad->accelScale[0];
        const float accelerationY = (data->acceleration[1] - pad->accelBias[1]) * pad->accelScale[1];
        const float accelerationZ = (data->acceleration[2] - pad->accelBias[2]) * pad->accelScale[2];
        const float speedX = (data->angularSpeed[0] - pad->gyroBias[0]) * pad->gyroScale[0];
        const float speedY = (data->angularSpeed[1] - pad->gyroBias[1]) * pad->gyroScale[1];
        const float speedZ = (data->angularSpeed[2] - pad->gyroBias[2]) * pad->gyroScale[2];
        SetVector(&sample->acceleration, accelerationX, accelerationY, accelerationZ);
        SetVector(&sample->angularSpeed, speedX, speedY, speedZ);
    } else {
        SetVector(&sample->acceleration, 0.0f, 1.0f, 0.0f);
        SetVector(&sample->angularSpeed, 0.0f, 0.0f, 0.0f);
        SetNoTurn(&pad->orientation);
        SetNoTurn(&sample->orientation);
    }
    if (updateCounter < kReportsAtRest)
        ++pad->updateCounter;
}
