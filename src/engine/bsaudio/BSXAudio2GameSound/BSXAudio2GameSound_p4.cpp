// BSXAudio2GameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2GameSound.h
#include "types/BSISoundOutputModel.h"
#include "types/BSISoundCategory.h"
#include "types/BSXAudio2GameSound.h"
#include <math.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd5410_audioMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd5410_audioMgr {
    unsigned char _pad_0[0x170];
    float masterVolume;  // 170  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_140cd5410_audioMgr) == 0x178, "Struct_140cd5410_audioMgr layout");
}
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float log10f_a9a3e(float);  // 1415a9a3e
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5c04c;
extern "C" float DAT_141b5be80;
extern "C" float DAT_1419216c8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417ff7c4;
extern "C" float DAT_141b5bdd0;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;

// sub_140cd5410  name: BSXAudio2GameSound::ComputeEffectiveVolume  // src: GUESS (confidence: medium) (computes clamped log-scaled attenuation from volume, category, and attenuation fields, then returns )
float BSXAudio2GameSound::ComputeEffectiveVolume() {
    SKD_FN(140cd5410);
    unsigned char useDistanceAtten;  // src: GUESS (low)
    int attenuation;  // src: GUESS (medium)
    int clamped;  // src: GUESS (low)
    Struct_140cd5410_audioMgr* audioMgr;  // src: GUESS (high) (BSAudioManager::GetSingleton)
    BSISoundCategory* category;  // src: GUESS (medium)
    float scaledVolume;  // src: GUESS (medium)
    float logValue;  // src: GUESS (low)
    BSISoundOutputModel* outputModel;  // src: GUESS (medium)

    // Flag 0x400 short-circuits to the fixed minimum attenuation.
    if (this->flags & 0x400) {
        return crt_powf(kFloat_10, (float)(short)0xD8F0 * kFloat_0p0005);
    }
    audioMgr = (Struct_140cd5410_audioMgr*)BSAudioManager_GetSingleton_ca610();
    category = this->category;
    scaledVolume = audioMgr->masterVolume * this->volume;
    if (category)
        scaledVolume = scaledVolume * category->GetCategoryVolume();
    // Clamp the scaled volume into [DAT_141829400, DAT_141b5be28].
    scaledVolume = scaledVolume > kFloat_1p192093em7 ? scaledVolume : kFloat_1p192093em7;
    scaledVolume = scaledVolume < kFloat_1_copy10 ? scaledVolume : kFloat_1_copy10;
    logValue = log10f_a9a3e(scaledVolume);
    outputModel = this->outputModel;
    attenuation = (short)(int)(logValue * kFloat_2000) - this->faderAttenuation - this->systemAttenuation - this->staticAttenuation;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance() ||
            !((unsigned char (*)(void*))(*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetUsesHRTF)(this->outputModel)) {
            outputModel = this->outputModel;
            goto label9;
        }
        goto label13;
    }
    if (*(unsigned char*)&this->soundType & 1)
        goto label13;
label9:
    useDistanceAtten = (this->soundType & 4) != 0;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance())
            goto label14;
        useDistanceAtten = ((unsigned char (*)(void*))(*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetHasSpeakerBias)(this->outputModel);
    }
    if (useDistanceAtten)
        goto label13;
    goto label14;
label13:
    attenuation -= this->distanceAttenuation;
label14:
    clamped = 0xffffd8f0;
    if (attenuation <= 0) {
        if (attenuation < clamped)
            attenuation = clamped;
        clamped = attenuation;
    } else {
        clamped = 0;
    }
    return crt_powf(kFloat_10, (float)(short)clamped * kFloat_0p0005);
}

// sub_140cd5cc0  name: BSXAudio2GameSound::ComputeFrequency  // src: GUESS (confidence: medium) (computes base frequency plus random spread, scales by category vfunc, and is called by DoApplyFreque)
// sub_140cd5cc0: computes randomized float value from byte fields at +0xC0/+0xC1 and scales via vfunc +0x20
float BSXAudio2GameSound::ComputeFrequency() {
    SKD_FN(140cd5cc0);
    float freq = (float)(this->frequency) * kFloat_0p01_copy3;  // src: GUESS (medium)
    float spread = (float)(this->freqVariance) * kFloat_0p01_copy3;  // src: GUESS (medium)

    if (spread > 0.0f) {
        // one-time guarded init of the shared RNG state
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                try {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(AtExit_SharedRandomGenerator);
                } catch (...) {
                    throw;
                }
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        uint64_t rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
        freq += ((float)(int64_t)rnd * spread * kFloat_4p656613em10) - spread;
    }

    // category's virtual getter (slot 4) supplies a scale factor
    BSISoundCategory* category = this->category;
    if (category) {
        freq *= category->GetCategoryFrequency();
    }

    return freq;  // src: GUESS (low)
}

// sub_140cd5de0  name: BSGameSound::IsInCategory  // src: FO4_PDB (order: between 140cd5af0 and 140cd5e10; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 37, here 40)
// sub_140cd5de0: returns (this->+0xB0) && vfunc[1](this->+0xB0) as bool
bool BSXAudio2GameSound::IsCategoryEnabled(BSISoundCategory* parentCategory) {
    SKD_FN(140cd5de0);
    BSISoundCategory* category = this->category;
    return category && ((bool (*)(void*, void*))(*(BSISoundCategory_vtbl**)(category))->Matches)(category, parentCategory);
}
