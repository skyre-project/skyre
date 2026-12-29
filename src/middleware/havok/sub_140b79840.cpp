// name: BuildGenericAngularMotor  // src: GUESS (confidence: medium) (the angular motor command of hkpGenericConstraintData: measures the angle, asks the motor and appends a motor Jacobian)
// Handles the command "angular motor" of a generic constraint: measures the angle around one axis, counting full turns, and adds the
// solver's element for the motor, if there is one.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpConstraintMotor.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpGenericConstraintDataScheme.h"
#include "global_names.h"

extern "C" const int DAT_1420c4658[4];  // the axes after one another: 0, 1, 2, 0
extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: atan2

namespace {

constexpr float kPi = 3.1415927f;

// The frames of the two bodies while the commands run.
struct CommandState {
    unsigned char unk00[0x50];
    __m128 axesA[3];                    // 50
    __m128 axesB[3];                    // 80
    unsigned char unkB0[0x10];
    int solverResultIndex;  // C0
};
static_assert(offsetof(CommandState, axesB) == 0x80 && offsetof(CommandState, solverResultIndex) == 0xC0, "CommandState layout");

// The motor's part of the constraint's data, one vector.
struct MotorSettings {
    float motorIndex;                   // 00
    float angle;                        // 04  of the last step
    float revolutions;                  // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(MotorSettings) == 0x10, "MotorSettings layout");

struct MotorInput {  // hkpConstraintMotorInput
    float virtualMass;                    // 00
    unsigned int pad04;                   // 04
    const hkpConstraintQueryIn* queryIn;  // 08
    unsigned long long lastResults;       // 10
    float deltaTarget;                    // 18
    float positionError;                  // 1C
};
static_assert(sizeof(MotorInput) == 0x20 && offsetof(MotorInput, positionError) == 0x1C, "hkpConstraintMotorInput layout");

struct MotorOutput {  // hkpConstraintMotorOutput
    float values[6];  // 00  position error, velocity, largest and smallest force, tau, damping
};
static_assert(sizeof(MotorOutput) == 0x18, "hkpConstraintMotorOutput layout");

}  // namespace

extern "C" void sub_140c22be0(const __m128* axis, const hkpConstraintQueryIn* in, void* jacobian, MotorInput* motorInput);  // starts the element
extern "C" void hkpConstraintMotor_calcMotorData(const hkpConstraintMotor* motor, const MotorInput* input, MotorOutput* output);  // 140c25bc0: hkpConstraintMotor_calcMotorData
extern "C" void sub_140c22ca0(const MotorOutput* motorOutput, const hkpConstraintQueryIn* in, void* jacobian, void** jacobianEnd);  // completes it

extern "C" void sub_140b79840(void* /*unused*/, const int** command, MotorSettings** data, const hkpGenericConstraintDataScheme* scheme, CommandState* state,
                              const hkpConstraintQueryIn* in, void** jacobianEnd) {
    const int axis = *++*command;
    MotorSettings* settings = (*data)++;
    const auto* lastResults = (const unsigned long long*)in->constraintRuntime;
    const hkpConstraintMotor* motor = scheme->motors.items[(int)settings->motorIndex];

    const int next = kAxisModulo3[axis + 1];
    const int afterNext = kAxisModulo3[axis + 2];
    const __m128 measured = state->axesA[next];
    const float sine = hksimd::Dot3(state->axesB[afterNext], measured);
    const float cosine = hksimd::Dot3(state->axesB[next], measured);
    const float angle = hkMath_Atan2Approximation(-sine, -cosine) + kPi;

    float revolutions = settings->revolutions;
    const float turned = angle - settings->angle;
    if (!(turned >= -kPi))
        revolutions += 1.0f;
    else if (turned > kPi)
        revolutions += -1.0f;
    *settings = {settings->motorIndex, angle, revolutions, 0.0f};

    if (motor) {
        MotorInput input;
        MotorOutput output;
        void* jacobian = *jacobianEnd;
        input.lastResults = 0;
        sub_140c22be0(&state->axesA[axis], in, jacobian, &input);
        input.queryIn = in;
        input.lastResults = lastResults[state->solverResultIndex];
        input.deltaTarget = 0.0f;
        input.positionError = -(revolutions * (2.0f * kPi) + angle);
        hkpConstraintMotor_calcMotorData(motor, &input, &output);
        sub_140c22ca0(&output, in, jacobian, jacobianEnd);
    }
    ++state->solverResultIndex;
}
