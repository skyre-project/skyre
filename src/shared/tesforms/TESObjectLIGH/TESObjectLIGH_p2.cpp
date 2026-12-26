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
extern "C" unsigned int TaskQueueInterface_QueueUpdateNiObject(void* a1, NiPointLight* a2);  // 140667c60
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
// Updates light flicker/pulse animation state and shadow node registration (sub_140274be0).
void TESObjectLIGH::Update(Struct_14015f7f0* stateSlot /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (medium) */, float timer /* src: GUESS (medium) */) {
    SKD_FN(140274be0);
    LightFlickerState* state = stateSlot->unk00;  // src: GUESS (medium)
    if (timer >= 0.0f) {
        float prev = state->fade;
        state->fade = timer;
        if (prev < 0.050000001f && timer > 0.0f) {
            g_pMainShadowSceneNode->UpdateLight((NiPointLight*)state);
        }
    } else {
        uint32_t flags = this->data_E0.flags;
        if ((flags & 8) != 0) {
            float v11 = 0.0f;
            float v12 = 0.0f;
            float step = appTimer_2 * this->data_E0.flickerPeriodRecip;
            float v14 = 1.0f;
            if (state) {
                v14 = state->flickerPhase1;
                v11 = state->flickerPhase2;
                v12 = state->flickerPhase3;
            }
            float v15 = v14 + BSRandom_Float(kFloat_1p1, kFloat_13p1) * step;
            float v16 = v11 + BSRandom_Float(kFloat_1p2, kFloat_13p2) * step;
            float v17 = v12 + BSRandom_Float(kFloat_1p3, kFloat_19p3) * step;
            if (v15 > 6.2831855f)
                v15 += -6.2831855f;
            if (v16 > 6.2831855f)
                v16 += -6.2831855f;
            if (v17 > 6.2831855f)
                v17 += -6.2831855f;
            if (state) {
                state->flickerPhase1 = v15;
                state->flickerPhase2 = v16;
                state->flickerPhase3 = v17;
            }
            int idx0 = (int)((v15 + 1.7f) * 81.487328f) & 0x1FF;
            float v18 = g_TESObjectLIGH_Update_data[idx0];
            int idx1 = (int)((v16 + 0.5f) * 81.487328f) & 0x1FF;
            float v19 = g_TESObjectLIGH_Update_data[idx1];
            int idx2 = (int)((v17 + 0.30000001f) * 81.487328f) & 0x1FF;
            float f104 = this->data_E0.flickerMovementAmplitude;
            float v20 = f104 * v18 * v19 * 0.5f;
            if (v20 + f104 <= 0.0f)
                v20 = 0.0f;
            LightFlickerState* node = stateSlot->unk00;
            node->localTranslate.y = v20 * v19;
            node->localTranslate.z = v20 * g_TESObjectLIGH_Update_data[idx2];
            node->localTranslate.x = v20 * v18;

            int idx3 = (int)(v16 * 105.933525f + 52.966763f) & 0x1FF;
            int idx4 = (int)(v15 * 89.636063f + 152.38132f) & 0x1FF;
            int idx5 = (int)(v17 * 244.46198f + 73.3386f) & 0x1FF;

            float half100 = this->data_E0.flickerIntensityAmplitude * 0.5f;
            float v24 = this->fade;
            float raw = (g_TESObjectLIGH_Update_data[idx3] + 1.0f) * 0.083333328f * (g_TESObjectLIGH_Update_data[idx4] + 1.0f) + g_TESObjectLIGH_Update_data[idx5] * 0.2f;
            float clamped = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss(raw), _mm_set_ss(1.0f)), _mm_set_ss(-1.0f)));
            if (owner) {
                v24 = owner->GetFade(v24);
                node = stateSlot->unk00;
            }
            node->fade = (half100 * clamped + (1.0f - half100)) * v24;
        } else {
            if ((flags & 0x180) == 0)
                return;
            float step = appTimer_2 * this->data_E0.flickerPeriodRecip;
            float half100 = this->data_E0.flickerIntensityAmplitude * 0.5f;
            float v7 = 0.0f;
            if (state)
                v7 = state->flickerPhase1;
            float v29 = v7 + step;
            if (v29 > 6.2831855f)
                v29 += -6.2831855f;
            if (state)
                state->flickerPhase1 = v29;
            float v30 = this->fade;
            if (owner) {
                v30 = owner->GetFade(v30);
                state = stateSlot->unk00;
            }
            int idx = (int)(v29 * 81.487328f) & 0x1FF;
            float v33 = g_UpdateBranchAnimations_Impl_data[idx];
            float v34 = g_TESObjectLIGH_Update_data[idx];
            state->fade = (v33 * half100 + (1.0f - half100)) * v30;
            float f104 = this->data_E0.flickerMovementAmplitude;
            state->localTranslate.x = f104 * v33;
            state->localTranslate.y = f104 * v34;
            state->localTranslate.z = v34 * v33 * f104;
        }
    }

    bool ok = TaskQueueInterface_ShouldUseTaskQueue();
    NiPointLight* cur = (NiPointLight*)(stateSlot->unk00);  // src: GUESS (medium)
    if (ok) {
        TaskQueueInterface_QueueUpdateNiObject(TaskQueueInterface_pInstance, cur);
    } else {
        Opaque_140274be0_zero* zero = nullptr;
        NiAVObject_Update(cur, (NiUpdateData*)&zero);
    }
}
