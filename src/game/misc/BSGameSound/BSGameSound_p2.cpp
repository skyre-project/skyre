// BSGameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGameSound.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGameSound.cpp.
#include "types/BSISoundOutputModel.h"
#include "types/BSISoundCategory.h"
#include "types/BSGameSound.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>

namespace {
// Struct_140cd5550_audioManager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd5550_audioManager {
    unsigned char _pad_0[0x170];
    float masterVolume;  // 170  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_140cd5550_audioManager) == 0x178, "Struct_140cd5550_audioManager layout");
}
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610

// sub_140cd5550  name: BSGameSound::CalcEffectiveVolumeMillibels  // src: LE_MAP (?CalcEffectiveVolumeMillibels@BSGameSound@@IBEFXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cd5550: computes a clamped, log10-scaled 16-bit value from object fields with virtual-call gating.
unsigned short BSGameSound::CalcEffectiveVolumeMillibels() {
    SKD_FN(140cd5550);
    Struct_140cd5550_audioManager* audioManager;  // src: GUESS (medium)
    BSISoundCategory* category;  // src: GUESS (medium)
    BSISoundOutputModel* outputModel;  // src: GUESS (medium)
    float scaledVolume;  // src: GUESS (medium)
    float log10Value;  // src: GUESS (medium)
    int attenuation;  // src: GUESS (medium)
    unsigned char skipFlag;  // src: GUESS (low)
    const int lim = (int)0xFFFFD8F0u;  // src: GUESS (low)

    // Flag bit 10 short-circuits to a fixed maximum attenuation.
    if ((this->flags >> 10) & 1)
        return 0xD8F0;

    audioManager = (Struct_140cd5550_audioManager*)BSAudioManager_GetSingleton_ca610();
    category = this->category;
    scaledVolume = audioManager->masterVolume * this->volume;
    if (category)
        scaledVolume = scaledVolume * category->GetCategoryVolume();
    {
        float eps = 0.00000011920929f;  // src: GUESS (low)
        float one = 1.0f;  // src: GUESS (low)
        log10Value = log10f(_mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(scaledVolume), _mm_set_ss(eps)), _mm_set_ss(one))));
    }
    outputModel = this->outputModel;
    attenuation = (short)(int)(log10Value * 2000.0f) - this->faderAttenuation - this->systemAttenuation - this->staticAttenuation;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance() || !this->outputModel->DoGetUsesHRTF()) {
            outputModel = this->outputModel;
            goto LABEL_9;
        }
        goto LABEL_13;
    }
    if (((char*)this)[0x50] & 1)
        goto LABEL_13;
LABEL_9:
    skipFlag = (this->soundType >> 2) & 1;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance())
            goto LABEL_14;
        skipFlag = this->outputModel->DoGetHasSpeakerBias();
    }
    if (skipFlag)
        goto LABEL_13;
LABEL_14:
    if (attenuation > 0)
        return 0;
    if (attenuation < lim)
        attenuation = lim;
    return attenuation;
LABEL_13:
    attenuation -= this->distanceAttenuation;
    goto LABEL_14;
}
