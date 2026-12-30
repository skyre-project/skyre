// MovementHandlerAgentAngleController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentAngleController.h
#include "types/Struct_14122b000.h"
#include "types/IMovementState.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentAngleController.h"
#include "types/IMovementHandlerAgent.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_14122b000_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122b000_self {
    char* movementState;  // 00  src: GUESS (medium)
};
}

extern "C" char DAT_141ac8188[];
extern "C" char DAT_141ac81f8[];
extern "C" float MovementUtils_ComputeRotationFromDelta(float a1, float a2, float a3);  // 14120e1e0
namespace {
const float kPi = 3.14159274101257f;
const float k2Pi = 6.28318548202515f;

inline float wrapPi(float x) {
    if (!(x > kPi)) {
        if (!(x >= -kPi))
            x = fmodf(x - (-kPi), k2Pi) + kPi;
    } else {
        x = fmodf(x - (-kPi), k2Pi) - kPi;
    }
    return x;
}
inline float minss(float a, float b) { return (a < b) ? a : b; }
inline float maxss(float a, float b) { return (a > b) ? a : b; }
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14122aee0  name: MovementHandlerAgentAngleController::MovementHandlerAgentAngleController  // src: LE_MAP (??0MovementHandlerAgentAngleController@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.8 above the next one)
MovementHandlerAgentAngleController* MovementHandlerAgentAngleController::Construct() {
    SKD_FN(14122aee0);
    this->MovementHandlerAgent::Construct();
    (*(void**)(this)) = MovementHandlerAgentAngleController_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentAngleController_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122b000  name: MovementHandlerAgentAngleController::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; 6 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14122b000: heading controller step: computes a turn-rate command from the heading error between the agent's
// current heading (obj vslot 0x20 buffer) and the target heading in the controller state (+0x58), using
// accel (+0x80) / rate (+0x6c) limits; writes the clamped rate to out+0x18, an angle-diff ratio to out+0x10, out+0x14 = 0.
// a1 points at an object whose owner is stored at a1[-8]; a2[0] = state, a2[1] = output record.
float* MovementHandlerAgentAngleController::UpdateSmallDelta(Struct_14122b000* io /* src: GUESS (medium) */) {
    SKD_FN(14122b000);
    IMovementHandlerAgent* self /* src: GUESS (medium) */ = (IMovementHandlerAgent*)this;
    float turnCmd = 0.0f;  // src: GUESS (medium)
    float headingBuf[4];  // src: GUESS (medium) (buf[0] = rate, buf[2] = heading)
    ((unsigned long long*)headingBuf)[0] = 0;
    headingBuf[2] = 0.0f;
    IMovementState* obj = (IMovementState*)((Struct_14122b000_self*)self)[-1].movementState;
    ((void (*)(char*, float*))(*(IMovementState_vtbl**)obj)->DoGetEulerAngles)((char*)obj, headingBuf);
    obj = (IMovementState*)((Struct_14122b000_self*)self)[-1].movementState;
    float speed = obj->DoGetRotationSpeed();  // src: GUESS (low)
    float curHeading = wrapPi(headingBuf[2]);  // src: GUESS (medium)
    float* state = (float*)io->unk00;  // src: GUESS (medium)
    float targetHeading = wrapPi(state[0x16]);  // src: GUESS (medium)
    float headingErr = wrapPi(targetHeading - curHeading);  // src: GUESS (medium)
    float negSpeed = -speed;  // src: GUESS (low)
    float accel = state[0x1B];  // src: GUESS (low)
    if (fabsf(headingErr) >= 0.017453292f || fabsf(negSpeed) >= 0.017453292f) {
        float rate = state[0x20];  // src: GUESS (low)
        float signedProduct = rate * headingErr;  // src: GUESS (low)
        float accelBound = accel * rate;  // src: GUESS (medium)
        float halfSpeedSq = (float)(negSpeed * negSpeed) * 0.5f;  // src: GUESS (low)
        if (!(signedProduct >= -halfSpeedSq)) {
            rate = -rate;
            signedProduct = -signedProduct;
        }
        float discriminant = halfSpeedSq + signedProduct;  // src: GUESS (low)
        if (discriminant > 0.0000053165772f) {
            float ratio = 1.0f;  // src: GUESS (low)
            float sqrtTerm = sqrtf(discriminant) * (float)(1.0f / state[0x20]);  // src: GUESS (low)
            float invAccel = 1.0f / accel;  // src: GUESS (low)
            float midTerm = (float)(negSpeed / rate) + sqrtTerm;  // src: GUESS (low)
            float candidate;  // src: GUESS (low)
            if (!(accel > midTerm)) {
                float endSpeed = (float)(rate * accel) + speed;  // src: GUESS (low)
                float denom = endSpeed * accel;  // src: GUESS (low)
                if (fabsf(invAccel * denom) > 0.017453292f) {
                    float candA = (float)((float)((float)((float)(midTerm * rate) * midTerm) * 0.5f) + (float)(midTerm * speed)) * (float)(1.0f / denom);  // src: GUESS (low)
                    if (candA >= 0.0f)
                        ratio = minss(candA, ratio);
                    float candB = (float)(1.0f / denom) * headingErr;  // src: GUESS (low)
                    if (candB >= 0.0f)
                        ratio = minss(candB, ratio);
                }
                candidate = (float)(endSpeed * ratio) - speed;
            } else if (accel > (float)(midTerm + sqrtTerm)) {
                candidate = (float)(invAccel * headingErr) + negSpeed;
            } else {
                candidate = (float)((float)((float)(midTerm + midTerm) - (float)((float)(midTerm * midTerm) * invAccel)) - (float)(accel * 0.5f)) * rate;
            }
            float clampedCmd = accelBound;  // src: GUESS (low)
            if (!(candidate > accelBound))
                clampedCmd = maxss(-accelBound, candidate);
            turnCmd = clampedCmd + speed;
        }
    }
    float clampedRate = state[0x1F];  // src: GUESS (low)
    if (!(turnCmd > clampedRate))
        clampedRate = maxss(-clampedRate, turnCmd);
    float* out = (float*)io->output;  // src: GUESS (medium)
    out[6] = clampedRate;
    float angleScale = MovementUtils_ComputeRotationFromDelta(headingBuf[0], state[0x14], state[0x1B]);  // src: GUESS (low)
    out = (float*)io->output;
    out[4] = angleScale;
    out = (float*)io->output;
    out[5] = 0.0f;
    return out;
}

// sub_14122b3f0  name: MovementHandlerAgentAngleController::~MovementHandlerAgentAngleController  // src: GUESS (confidence: high) (scalar deleting dtor, RTTI)
// sub_14122b3f0: scalar deleting dtor - base dtor, optional free(this, 0x20) when flag bit0 set, return this
MovementHandlerAgentAngleController* MovementHandlerAgentAngleController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14122b3f0);
    this->Destruct();
    // bit0 of flags: free the 0x20-byte object after the base dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
