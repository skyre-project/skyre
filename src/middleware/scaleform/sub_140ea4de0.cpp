// name: pad::SetSensorCalibration  // src: GUESS (confidence: medium) (what the function computes)
// Works out how the numbers of a pad's gyroscope and accelerometer become angles per second and multiples of g. The pad itself has told
// what its sensors show in known positions. Returns an error code if that cannot be right.
#include <math.h>
#include "sce_pad_state.h"

namespace {
constexpr int kErrorInvalidArgument = (int)0x80010002;
constexpr int kVersion11 = 0x11;
constexpr int kVersion12 = 0x12;
}  // namespace

extern "C" int sub_140ea4de0(pad::Pad* self, pad::Calibration* report) {
    constexpr float kRadiansPerDegree = 0.017453292f;
    if (self->versionNumber == kVersion11)
        report->testSpeed[0] = report->testSpeed[1] = 540;  // what this model tells is not used

    float gyroRange[3];
    for (int i = 0; i < 3; ++i) {
        const float bias = report->gyroBias[i];
        gyroRange[i] = fabsf(report->gyroRange[i][0] - bias) + fabsf(report->gyroRange[i][1] - bias);
    }
    if (gyroRange[0] == 0.0f || gyroRange[1] == 0.0f || gyroRange[2] == 0.0f)
        return kErrorInvalidArgument;

    const float testSpeed = ((float)report->testSpeed[1] + (float)report->testSpeed[0]) * 0.5f * kRadiansPerDegree;
    for (int i = 0; i < 3; ++i) {
        self->gyroBias[i] = report->gyroBias[i];
        self->gyroScale[i] = testSpeed / (gyroRange[i] * 0.5f);
        const float highest = report->accelRange[i][0];
        const float range = fabsf(highest) + fabsf((float)report->accelRange[i][1]);
        self->accelBias[i] = highest - range * 0.5f;
        self->accelScale[i] = 2.0f / range;
    }
    self->unk80 = self->versionNumber <= kVersion12 ? 7.1f : 5.33f;
    self->isCalibrated = true;
    return 0;
}
