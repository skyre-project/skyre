// PlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerControls.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerControls.cpp.
#include "types/PlayerControls.h"
#include <math.h>
#include "global_names.h"  // global names
extern "C" char BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" bool Actor_IsOnHorse(char* self);  // 140285a30
extern "C" float NiPoint2_Unitize(float* v);  // 1407b5480
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" char DAT_1420b83d0;
extern "C" char DAT_1420b85b0;
extern "C" char DAT_1420b8598;
extern "C" char DAT_1420b85c8;
extern "C" char DAT_1420b85e0;
extern "C" float DAT_1420b8580;
extern "C" float DAT_1420b8508;
extern "C" float DAT_1420b84f0;
extern "C" float DAT_1420b84d8;
extern "C" float DAT_1420b84c0;
extern "C" float DAT_1420b8568;
extern "C" float DAT_1420b8400;
extern "C" float DAT_1420b8418;
extern "C" float DAT_1420b8520;
extern "C" float DAT_1420b8538;
extern "C" float DAT_1420b8550;
extern "C" float DAT_1420b8460;
extern "C" float DAT_1420b8430;
extern "C" float DAT_1420b8448;
extern "C" float DAT_1420b8610;
extern "C" float DAT_1420b85f8;
extern "C" float DAT_1420b8478;
extern "C" float DAT_1420b8490;
extern "C" float DAT_1420b84a8;
extern "C" float DAT_1420b8628;
extern "C" float DAT_14327560c;
extern "C" float DAT_143275608;
extern "C" float DAT_14331c658[2];
extern "C" char* DAT_143204b30;
extern "C" char* DAT_143230778;
namespace {
// SSE max/min operand order: dest = (dest > src) ? dest : src ; dest = (dest < src) ? dest : src
__forceinline float maxss(float d, float s) { return d > s ? d : s; }
__forceinline float minss(float d, float s) { return d < s ? d : s; }
}

// sub_1407aeba0  name: PlayerControls::ProcessLookInput  // src: FO4_PDB (?ProcessLookInput@PlayerControls@@QEAAXAEAVNiPoint2@@PEAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 9.4)
// sub_1407aeba0: thumbstick (x,y) post-processing: optional Y invert, dead-zone/response curve, polynomial
// magnitude shaping, look-speed ramp and sensitivity scaling (gamepad path); mouse-style scaling otherwise.
void PlayerControls::ProcessLookInput(float* stick /* src: GUESS (medium) */) {
    SKD_FN(1407aeba0);
    if (bInvertYValues_Controls)
        stick[1] = -stick[1];

    if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        if (bGamepadLookApplyMaxedOutAcceleration_Controls) {
            float radiusErr = fabsf((stick[0] * stick[0] + stick[1] * stick[1]) - 1.0f);  // src: GUESS (medium)
            if (radiusErr > 0.000099999997f)
                this->gamepadLookMaxedTime = 0;
            else
                *(float*)&this->gamepadLookMaxedTime = g_TweenMenuCameraState_Update_float + (*(float*)&this->gamepadLookMaxedTime);
        }
        if (bGamepadLookApplySnapToAxis_Controls) {
            float deadZone = fLookSnapToAxisStrength_Controls;  // src: GUESS (medium)
            if (deadZone > 0.0f && deadZone < 1.0f) {
                float inY = stick[1];  // src: GUESS (medium)
                float inX = stick[0];  // src: GUESS (medium)
                float invDeadZone = 1.0f / deadZone;  // src: GUESS (medium)
                float out[2];  // src: GUESS (medium)
                // first axis (uses |inY| for the dead-zone shaping)
                {
                    float x = stick[0];  // src: GUESS (medium)
                    float sign = (x >= 0.0f) ? 1.0f : -1.0f;  // src: GUESS (medium)
                    float edge = (1.0f - maxss((deadZone - fabsf(inY)) * invDeadZone, 0.0f)) * deadZone;  // src: GUESS (medium)
                    out[0] = (fabsf(maxss(fabsf(x) - edge, 0.0f)) * sign) / (1.0f - edge);
                }
                // second axis (uses |inX|)
                {
                    float y = stick[1];  // src: GUESS (medium)
                    float sign = (y >= 0.0f) ? 1.0f : -1.0f;  // src: GUESS (medium)
                    float edge = (1.0f - maxss((deadZone - fabsf(inX)) * invDeadZone, 0.0f)) * deadZone;  // src: GUESS (medium)
                    out[1] = (fabsf(maxss(fabsf(y) - edge, 0.0f)) * sign) / (1.0f - edge);
                }
                stick[0] = out[0];
                stick[1] = out[1];
            }
        }
        float mag = NiPoint2_Unitize(stick);  // src: GUESS (medium)
        float mag2 = mag * mag;  // src: GUESS (medium)
        float poly = ((fLookGraphCoefficient4_Controls * mag2 + fLookGraphCoefficient3_Controls * mag) * mag2) + (fLookGraphCoefficient2_Controls * mag2 + fLookGraphCoefficient1_Controls * mag);
        float shapedY = poly * stick[1];  // src: GUESS (medium)
        float shapedX = poly * stick[0];  // src: GUESS (medium)
        stick[1] = shapedY;
        stick[0] = shapedX;
        if (mag > 0.0f) {
            float scale = crt_powf(mag, fGamepadLookMultExponent_Controls);  // src: GUESS (medium)
            shapedY = shapedY * scale;
            stick[1] = shapedY;
            stick[0] = scale * shapedX;
            shapedX = scale * shapedX;
        }
        float outX = shapedX;  // src: GUESS (medium)
        float outY = shapedY;  // src: GUESS (medium)
        if (bGamepadLookApplyMaxedOutAcceleration_Controls) {
            if (this->lookHandler) {
                float lookRamp = *(float*)&this->gamepadLookMaxedTime;  // src: GUESS (medium)
                if (lookRamp > 0.0f) {
                    float ratio = fGamepadHeadingSensitivityDefault_Controls / fGamepadHeadingSensitivity_Controls;  // src: GUESS (medium)
                    float rampMax = fGamepadLookAccelSec_Controls * ratio;  // src: GUESS (medium)
                    float inv = 1.0f / rampMax;  // src: GUESS (medium)
                    outX = ((maxss(fGamepadLookAccelYawMult_Controls * ratio, 1.0f) - 1.0f) * (minss(lookRamp, rampMax) * inv) + 1.0f) * shapedX;
                    stick[0] = outX;
                    outY = ((maxss(fGamepadLookAccelPitchMult_Controls * ratio, 1.0f) - 1.0f) * (minss(rampMax, (*(float*)&this->gamepadLookMaxedTime)) * inv) + 1.0f) * shapedY;
                    stick[1] = outY;
                }
            }
        }
        float sensitivity;  // src: GUESS (medium)
        if (bGamepadLookApplySensitivityThreshold_Controls && fLookCurveSensitivityThreshold_Controls > 0.0f)
            sensitivity = (minss(maxss((mag - fLookCurveSensitivityThreshold_Controls) / (1.0f - fLookCurveSensitivityThreshold_Controls), 0.0f), 1.0f) * (fGamepadHeadingSensitivity_Controls - 1.0f)) + 1.0f;
        else
            sensitivity = fGamepadHeadingSensitivity_Controls;
        float scaledY = sensitivity * outY;  // src: GUESS (medium)
        float scaledX = sensitivity * outX;  // src: GUESS (medium)
        stick[0] = scaledX;
        stick[1] = scaledY;
        stick[0] = fGamepadHeadingXScale_Controls * scaledX;
        float finalY = fGamepadHeadingYScale_Controls * scaledY;  // src: GUESS (medium)
        stick[1] = finalY;
        if (bGamepadLookTimeNormalizeInputs_Controls)
            stick[1] = (minss(1.0f / fLookTimeNormalizingFloorFramerate_Controls, appTimer_2) / (1.0f / fLookTimeNormalizingTargetFramerate_Controls)) * finalY;
    } else {
        if (g_TweenMenuCameraState_Update_float == 0.0f) {
            *(long long*)stick = *(long long*)NiPoint2_ZERO;
        } else {
            stick[0] = ((fMouseHeadingSensitivity_Controls * fMouseHeadingXScale_Controls) / g_TweenMenuCameraState_Update_float) * stick[0];
            stick[1] = (fMouseHeadingSensitivity_Controls * fMouseHeadingYScale_Controls) * stick[1];
        }
        if (Actor_IsOnHorse(g_pPlayer) && (NiPoint2_ZERO[0] != this->data.prevMoveVec.x || NiPoint2_ZERO[1] != this->data.prevMoveVec.y)) {
            float t = fHorseHeadingMovementMult_Controls;  // src: GUESS (medium)
            float y = t * stick[1];  // src: GUESS (medium)
            float x = t * stick[0];  // src: GUESS (medium)
            stick[1] = y;
            stick[0] = x;
        }
    }
}
