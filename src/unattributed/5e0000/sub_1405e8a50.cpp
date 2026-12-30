// name: fUnkSoundUpdate  // src: COMMUNITY (CrashLogger; the code agrees: per-frame sound update: time-scaled value and region sounds)
// sub_1405e8a50: scaled-float compare against cached value; conditional update, then tail-call sub_1405e8e30.
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct VATS;

namespace {
// Struct_1405e8a50_refData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8a50_refData {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e8a50_refData) == 0x38, "Struct_1405e8a50_refData layout");
}

extern "C" void* DAT_1431a5720;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_1420b4c40;
extern "C" char DAT_1417ed6c0[];
extern "C" float DAT_1417ed69c;

extern "C" float VATS_GetTargetUpdateMult(VATS* self);  // 1408083d0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int defaultObjectIndex);  // 140154440: src: GUESS (medium) index into the default-object table
extern "C" char* InitPointerHolder(void* dst, void* src);  // 140cd48e0: src: GUESS (low) copies a qword from src into dst
extern "C" void BSSoundCategoryHandle_SetFrequency(void* self, float v);  // 140cd4b00
extern "C" void sub_1405e8b80();
extern "C" long long TESAudio_UpdateRegionSounds();  // 1405e8e30

extern "C" long long sub_1405e8a50() {
    float scale = g_BSTimer_SetGlobalTimeMultiplier_float;  // src: GUESS (medium) global multiplier
    float currentValue = VATS_GetTargetUpdateMult((VATS*)VATS_pInstance);  // src: GUESS (medium) value read from the global object
    float scaledValue = currentValue * scale;  // src: GUESS (medium) scaled value, cached on change
    // Absolute difference via sign-bit mask (andps with DAT_1417ed6c0).
    __m128 diffMask = _mm_and_ps(_mm_set_ss(scaledValue - g_Main_UpdateScaledSettingValue_float), _mm_load_ps((float*)kMask_AllA));  // src: GUESS (low) abs-difference vector
    if (_mm_cvtss_f32(diffMask) > kFloat_0p05) {
        unsigned long long outBuf;  // sub_140cd48e0 stores a qword  // src: GUESS (medium) output buffer
        TESForm* refData = BGSDefaultObjectManager_GetDefaultObject(0x92);  // src: GUESS (low) form record for id 0x92
        if (refData) {
            InitPointerHolder(&outBuf, ((Struct_1405e8a50_refData*)refData)->soundCategory);
            BSSoundCategoryHandle_SetFrequency(&outBuf, scaledValue);
        }
        g_Main_UpdateScaledSettingValue_float = scaledValue;
    }
    sub_1405e8b80();
    return TESAudio_UpdateRegionSounds();
}
