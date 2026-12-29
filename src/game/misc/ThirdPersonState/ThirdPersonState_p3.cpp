// ThirdPersonState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ThirdPersonState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ThirdPersonState.cpp.
#include <math.h>
#include <stdint.h>
#include "types/ThirdPersonState.h"
#include "global_names.h"  // global names
#include <stddef.h>
#include <xmmintrin.h>
struct PlayerCamera;
extern "C" void PlayerCamera_ForceFirstPerson(PlayerCamera* o);  // 1408f8de0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be30;
extern "C" float DAT_1420ba570;
extern "C" float DAT_1420ba5d0;
extern "C" float DAT_1420ba678;
extern "C" float DAT_1420ba6d8;
extern "C" float DAT_1420ba6f0;
extern "C" float DAT_143275608;
extern "C" void NiQuaternion_FromRotation(float* outQuat, const float* matrix);
extern "C" void NiQuaternion_Slerp(float* outQuat, float t, const float* p, const float* q);
extern "C" void NiQuaternion_ToRotation(const float* quat, float* outMatrix);
extern "C" float DAT_1420cf010[4];
// identity quaternion
namespace {

struct NodeView {
    char pad[0x48];
    float rotate[9];                    // +0x48 NiTransform::rotate
    float translate[3];                 // +0x6c NiTransform::translate
};
static_assert(offsetof(NodeView, rotate) == 0x48, "rotate");
static_assert(offsetof(NodeView, translate) == 0x6c, "translate");

struct Blender {
    char pad[0xa0];
    NodeView* node;  // +0xa0
    char pad_a8[8];
    float rotQuat[4];                   // +0xb0
    float translate[3];                 // +0xc0
    float blend;                        // +0xcc
    float rate;                         // +0xd0
};
static_assert(offsetof(Blender, node) == 0xa0, "node");
static_assert(offsetof(Blender, rotQuat) == 0xb0, "rotQuat");
static_assert(offsetof(Blender, translate) == 0xc0, "translate");
static_assert(offsetof(Blender, blend) == 0xcc, "blend");
static_assert(offsetof(Blender, rate) == 0xd0, "rate");

}

// sub_1408fe830  name: ThirdPersonState::UpdateOffsets  // src: FO4_PDB (?UpdateOffsets@ThirdPersonState@@IEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1408fe830: interpolates height, angle, and 3D position towards target values and triggers sub_1408f8de0 when below threshold
void ThirdPersonState::UpdateOffsets() {
    SKD_FN(1408fe830);
    float curZ = this->currentZoomOffset;  // src: GUESS (medium)
    float targetZ = this->targetZoomOffset;  // src: GUESS (medium)
    if (curZ != targetZ) {
        float step = fMouseWheelZoomSpeed_Camera * appTimer_2;  // src: GUESS (medium)
        if (fabsf(step) > fabsf(targetZ - curZ)) {
            this->currentZoomOffset = targetZ;
        } else {
            if (targetZ < curZ)
                curZ -= step;
            else
                curZ += step;
            this->currentZoomOffset = curZ;
        }
    }

    float curAngle = this->currentYaw;  // src: GUESS (medium)
    float targetAngle = this->targetYaw;  // src: GUESS (medium)
    if (curAngle != targetAngle) {
        float halfPi = kFloat_1p570796;  // src: GUESS (medium)
        float step = fChaseCameraSpeed_Camera * appTimer_2;  // src: GUESS (medium)
        float twoPi = 6.2831855f;  // src: GUESS (medium)
        float adjustedTarget;  // src: GUESS (medium)
        if (curAngle - targetAngle > halfPi) {
            targetAngle += twoPi;
            this->targetYaw = targetAngle;
            adjustedTarget = targetAngle;
        } else {
            adjustedTarget = targetAngle;
            if (targetAngle - curAngle > halfPi) {
                adjustedTarget = targetAngle - twoPi;
                this->targetYaw = adjustedTarget;
                targetAngle = adjustedTarget;
            }
        }

        if (fabsf(step) <= fabsf(adjustedTarget - curAngle)) {
            if (adjustedTarget < curAngle)
                adjustedTarget = curAngle - step;
            else
                adjustedTarget = curAngle + step;
        }
        this->currentYaw = adjustedTarget;

        float maxDiff = fChaseCameraMaxAngle_Camera * kFloat_0p01745329;  // src: GUESS (medium)
        float clamped = adjustedTarget;  // src: GUESS (medium)
        if (fabsf(targetAngle - adjustedTarget) > maxDiff) {
            if (targetAngle < adjustedTarget) {
                clamped = targetAngle + maxDiff;
                this->currentYaw = clamped;
            } else if (targetAngle > adjustedTarget) {
                clamped = targetAngle - maxDiff;
                this->currentYaw = clamped;
            }
        }

        if (clamped > twoPi) {
            this->currentYaw = crt_fmodf(clamped, twoPi);
        } else if (clamped < 0.0f) {
            this->currentYaw = crt_fmodf(clamped, twoPi) + twoPi;
        }
    }

    // posOffset components are accessed by raw offset: their vector member layout is not shown
    float curX = this->posOffsetActual.x;  // src: GUESS (medium)
    float targetX = this->posOffsetExpected.x;  // src: GUESS (medium)
    if (curX != targetX || this->posOffsetExpected.y != this->posOffsetActual.y || this->posOffsetExpected.z != this->posOffsetActual.z) {
        float speed = fShoulderDollySpeed_Camera;  // src: GUESS (medium)
        float dt = appTimer_2;  // src: GUESS (medium)
        float dx = targetX - curX;  // src: GUESS (medium)
        float dy = this->posOffsetExpected.y - this->posOffsetActual.y;  // src: GUESS (medium)
        float dz = this->posOffsetExpected.z - this->posOffsetActual.z;  // src: GUESS (medium)
        float sy = speed * dy * dt;  // src: GUESS (medium)
        float sx = speed * dx * dt;  // src: GUESS (medium)
        float sz = speed * dz * dt;  // src: GUESS (medium)
        if (sy * sy + sx * sx + sz * sz > dy * dy + dx * dx + dz * dz) {
            this->posOffsetActual.x = targetX;
            *(uint32_t*)&this->posOffsetActual.y = *(uint32_t*)&this->posOffsetExpected.y;
            *(uint32_t*)&this->posOffsetActual.z = *(uint32_t*)&this->posOffsetExpected.z;
        } else {
            this->posOffsetActual.y = sy + this->posOffsetActual.y;
            this->posOffsetActual.z = sz + this->posOffsetActual.z;
            this->posOffsetActual.x = curX + sx;
        }
    }

    if (*(uint8_t*)&this->stateNotActive != 0) {
        if (fMinCurrentZoom_Camera >= this->currentZoomOffset) {
            PlayerCamera_ForceFirstPerson((PlayerCamera*)this->camera);
        }
    }
}

// sub_1408fee70  name: ThirdPersonState::UpdateAnimationDelta  // src: LE_MAP (?UpdateAnimationDelta@ThirdPersonState@@IAEXAAVNiPoint3@@AAVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408fee70: blends a node-driven camera offset into (pos, rot).
//   blend = clamp(blend + 2 * (dt * rate), 0, 1)                       (+0xCC, rate +0xD0)
//   if (node && blend > 0): cache node->local.rotate as a quaternion (+0xB0) and
//                           node->local.translate (+0xC0)
//   if (blend > 0): pos += rot * (blend * cachedTranslate);
//                   rot  = rot * Matrix(Slerp(blend, identity, cachedRotation))
void ThirdPersonState::UpdateAnimationDelta(float* pos /* src: GUESS (high) */, float* rot /* src: GUESS (high) */) {
    SKD_FN(1408fee70);
    Blender* self /* src: GUESS (high) */ = (Blender*)this;
    float d = appTimer_2 * self->rate;  // src: GUESS (medium)
    float t = d + d + self->blend;  // src: GUESS (medium)
    // maxss / minss: NaN -> 0
    t = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()), _mm_set_ss(1.0f)));
    self->blend = t;

    NodeView* node = self->node;
    if (node && t > 0.0f) {
        NiQuaternion_FromRotation(self->rotQuat, node->rotate);
        NodeView* n = self->node;  // src: GUESS (low)
        self->translate[0] = n->translate[0];
        self->translate[1] = n->translate[1];
        self->translate[2] = n->translate[2];
        t = self->blend;
    }
    if (!(t > 0.0f))
        return;

    // pos += rot * (t * translate)
    float tx = t * self->translate[0];  // src: GUESS (medium)
    float ty = t * self->translate[1];  // src: GUESS (medium)
    float tz = t * self->translate[2];  // src: GUESS (medium)
    float m00 = rot[0];  // src: GUESS (low)
    float m01 = rot[1];  // src: GUESS (low)
    float m02 = rot[2];  // src: GUESS (low)
    float m10 = rot[3];  // src: GUESS (low)
    float m11 = rot[4];  // src: GUESS (low)
    float m12 = rot[5];  // src: GUESS (low)
    float m20 = rot[6];  // src: GUESS (low)
    float m21 = rot[7];  // src: GUESS (low)
    float m22 = rot[8];  // src: GUESS (low)
    float deltaX = (ty * m01 + tx * m00) + tz * m02;  // src: GUESS (low)
    float deltaY = (ty * m11 + tx * m10) + tz * m12;  // src: GUESS (low)
    float deltaZ = (tx * m20 + ty * m21) + tz * m22;  // src: GUESS (low)
    pos[0] = deltaX + pos[0];
    pos[2] = deltaZ + pos[2];
    pos[1] = deltaY + pos[1];

    float q[4];  // src: GUESS (medium)
    float r[9];  // src: GUESS (medium)
    NiQuaternion_Slerp(q, self->blend, NiQuaternion_IDENTITY, self->rotQuat);
    NiQuaternion_ToRotation(q, r);

    // rot = rot * r
    m00 = rot[0];
    m01 = rot[1];
    m02 = rot[2];
    m10 = rot[3];
    m11 = rot[4];
    m12 = rot[5];
    m20 = rot[6];
    m21 = rot[7];
    m22 = rot[8];
    float o[9];  // src: GUESS (medium)
    o[0] = (m00 * r[0] + m01 * r[3]) + m02 * r[6];
    o[1] = (m00 * r[1] + m01 * r[4]) + m02 * r[7];
    o[2] = (m00 * r[2] + m01 * r[5]) + m02 * r[8];
    o[3] = (m11 * r[3] + m10 * r[0]) + m12 * r[6];
    o[4] = (m11 * r[4] + m10 * r[1]) + m12 * r[7];
    o[5] = (m11 * r[5] + m10 * r[2]) + m12 * r[8];
    o[6] = (m21 * r[3] + m20 * r[0]) + m22 * r[6];
    o[7] = (m21 * r[4] + m20 * r[1]) + m22 * r[7];
    o[8] = (m21 * r[5] + m20 * r[2]) + m22 * r[8];
    for (int i = 0; i < 9; ++i)  // src: GUESS (high)
        rot[i] = o[i];
}
