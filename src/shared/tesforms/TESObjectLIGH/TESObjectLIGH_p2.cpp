// TESObjectLIGH: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLIGH.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectLIGH.cpp.
#include "types/ShadowSceneNode.h"
#include "types/LightFlickerState.h"
#include "types/Struct_14015f7f0.h"
#include "types/NiAVObject.h"
#include "types/NiPointLight.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectLIGH.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiPointLight;
struct NiUpdateData;
struct ShadowSceneNode;

// Opaque_140274be0_zero: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140274be0_zero;
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" unsigned int TaskQueueInterface_QueueUpdateNiObject(void* self, NiPointLight* niObject);  // 140667c60
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" float DAT_141814558;
extern "C" float DAT_14181455c;
extern "C" float DAT_141814560;
extern "C" float DAT_141814568;
extern "C" float DAT_14181456c;
extern "C" float DAT_141814570;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* DAT_143242650;
extern "C" float DAT_143275608;
extern "C" float DAT_14331c6f0[];
extern "C" float DAT_14331cef0[];

// sub_140274be0  name: TESObjectLIGH::Update  // src: FO4_PDB (TESObjectLIGH::Update, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates light flicker/pulse animation state and shadow node registration (sub_140274be0).
void TESObjectLIGH::Update(Struct_14015f7f0* stateSlot /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (medium) */, float timer /* src: GUESS (medium) */) {
    SKD_FN(140274be0);
    LightFlickerState* state = stateSlot->flickerState;  // src: GUESS (medium)
    if (timer >= 0.0f) {
        float prev = state->fade;
        state->fade = timer;
        if (prev < 0.050000001f && timer > 0.0f) {
            g_pMainShadowSceneNode->UpdateLight((NiPointLight*)state);
        }
    } else {
        uint32_t flags = this->data_E0.flags;
        if ((flags & 8) != 0) {
            float phaseTwo = 0.0f;
            float phaseThree = 0.0f;
            float step = appTimer_2 * this->data_E0.flickerPeriodRecip;
            float phaseOne = 1.0f;
            if (state) {
                phaseOne = state->flickerPhase1;
                phaseTwo = state->flickerPhase2;
                phaseThree = state->flickerPhase3;
            }
            float newPhaseOne = phaseOne + BSRandom_Float(kFloat_1p1, kFloat_13p1) * step;
            float newPhaseTwo = phaseTwo + BSRandom_Float(kFloat_1p2, kFloat_13p2) * step;
            float newPhaseThree = phaseThree + BSRandom_Float(kFloat_1p3, kFloat_19p3) * step;
            if (newPhaseOne > 6.2831855f)
                newPhaseOne += -6.2831855f;
            if (newPhaseTwo > 6.2831855f)
                newPhaseTwo += -6.2831855f;
            if (newPhaseThree > 6.2831855f)
                newPhaseThree += -6.2831855f;
            if (state) {
                state->flickerPhase1 = newPhaseOne;
                state->flickerPhase2 = newPhaseTwo;
                state->flickerPhase3 = newPhaseThree;
            }
            int idx0 = (int)((newPhaseOne + 1.7f) * 81.487328f) & 0x1FF;
            float sampleX = g_TESObjectLIGH_Update_data[idx0];
            int idx1 = (int)((newPhaseTwo + 0.5f) * 81.487328f) & 0x1FF;
            float sampleY = g_TESObjectLIGH_Update_data[idx1];
            int idx2 = (int)((newPhaseThree + 0.30000001f) * 81.487328f) & 0x1FF;
            float movementAmplitude = this->data_E0.flickerMovementAmplitude;
            float movement = movementAmplitude * sampleX * sampleY * 0.5f;
            if (movement + movementAmplitude <= 0.0f)
                movement = 0.0f;
            LightFlickerState* node = stateSlot->flickerState;
            node->localTranslate.y = movement * sampleY;
            node->localTranslate.z = movement * g_TESObjectLIGH_Update_data[idx2];
            node->localTranslate.x = movement * sampleX;

            int idx3 = (int)(newPhaseTwo * 105.933525f + 52.966763f) & 0x1FF;
            int idx4 = (int)(newPhaseOne * 89.636063f + 152.38132f) & 0x1FF;
            int idx5 = (int)(newPhaseThree * 244.46198f + 73.3386f) & 0x1FF;

            float half100 = this->data_E0.flickerIntensityAmplitude * 0.5f;
            float baseFade = this->fade;
            float raw = (g_TESObjectLIGH_Update_data[idx3] + 1.0f) * 0.083333328f * (g_TESObjectLIGH_Update_data[idx4] + 1.0f) + g_TESObjectLIGH_Update_data[idx5] * 0.2f;
            float clamped = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss(raw), _mm_set_ss(1.0f)), _mm_set_ss(-1.0f)));
            if (owner) {
                baseFade = owner->GetFade(baseFade);
                node = stateSlot->flickerState;
            }
            node->fade = (half100 * clamped + (1.0f - half100)) * baseFade;
        } else {
            if ((flags & 0x180) == 0)
                return;
            float step = appTimer_2 * this->data_E0.flickerPeriodRecip;
            float half100 = this->data_E0.flickerIntensityAmplitude * 0.5f;
            float phase = 0.0f;
            if (state)
                phase = state->flickerPhase1;
            float newPhase = phase + step;
            if (newPhase > 6.2831855f)
                newPhase += -6.2831855f;
            if (state)
                state->flickerPhase1 = newPhase;
            float fadeLevel = this->fade;
            if (owner) {
                fadeLevel = owner->GetFade(fadeLevel);
                state = stateSlot->flickerState;
            }
            int idx = (int)(newPhase * 81.487328f) & 0x1FF;
            float curveSample = g_UpdateBranchAnimations_Impl_data[idx];
            float altSample = g_TESObjectLIGH_Update_data[idx];
            state->fade = (curveSample * half100 + (1.0f - half100)) * fadeLevel;
            float movementAmplitude = this->data_E0.flickerMovementAmplitude;
            state->localTranslate.x = movementAmplitude * curveSample;
            state->localTranslate.y = movementAmplitude * altSample;
            state->localTranslate.z = altSample * curveSample * movementAmplitude;
        }
    }

    bool ok = TaskQueueInterface_ShouldUseTaskQueue();
    NiPointLight* cur = (NiPointLight*)(stateSlot->flickerState);  // src: GUESS (medium)
    if (ok) {
        TaskQueueInterface_QueueUpdateNiObject(TaskQueueInterface_pInstance, cur);
    } else {
        Opaque_140274be0_zero* zero = nullptr;
        NiAVObject_Update(cur, (NiUpdateData*)&zero);
    }
}
