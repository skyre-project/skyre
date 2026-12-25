// name: pad::SetSensorCalibration  // src: GUESS (confidence: medium) (what the function computes)
// Works out how the numbers of a pad's gyroscope and accelerometer become angles per second and multiples of g. The pad itself has told
// what its sensors show in known positions. Returns an error code if that cannot be right.
#include <math.h>
#include <stddef.h>

namespace {
constexpr int kErrorInvalidArgument = (int)0x80010002;

// The answer of the pad. All names: src: GUESS (confidence: medium) (which numbers are used together)
struct CalibrationReport {
    short gyroBias[3];                  // 00  around three axes
    short gyroRange[3][2];              // 06  the same axes: while the pad turns with the test speed, and the other way
    short testSpeed[2];                 // 12  in degrees per second: forward, backward
    short accelRange[3][2];             // 16  what 1 g and -1 g give along three axes
};
static_assert(sizeof(CalibrationReport) == 0x22 && offsetof(CalibrationReport, testSpeed) == 0x12, "layout");

struct PadSensors {
    char unk00[0x10];                   // 00
    int model;                          // 10
    char unk14[0x38];                   // 14
    bool isCalibrated;                  // 4C
    float gyroBias[3];                  // 50
    float gyroScale[3];                 // 5C  to radians per second
    float accelBias[3];                 // 68
    float accelScale[3];                // 74  to g
    float unk80;                        // 80
};
static_assert(offsetof(PadSensors, gyroBias) == 0x50 && offsetof(PadSensors, unk80) == 0x80, "layout");
enum Model { kModel11 = 0x11,
             kModel12 = 0x12 };
}  // namespace

extern "C" int sub_140ea4de0(PadSensors* self, CalibrationReport* report) {
    constexpr float kRadiansPerDegree = 0.017453292f;
    if (self->model == kModel11)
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
    self->unk80 = self->model <= kModel12 ? 7.1f : 5.33f;
    self->isCalibrated = true;
    return 0;
}
