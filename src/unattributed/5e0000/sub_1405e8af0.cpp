// name: UpdateScaledGlobalIfChanged  // src: GUESS (confidence: low) (scales a getter result by a constant, compares to a stored float beyond 0.05, then refreshes a form )
// sub_1405e8af0: if |scale*k - stored| > 0.05f, refresh temp via sub_140154440 and store new value.
#include "types/TESForm.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct VATS;

namespace {
// Struct_1405e8af0_temp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8af0_temp {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e8af0_temp) == 0x38, "Struct_1405e8af0_temp layout");
}

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" float VATS_GetTargetUpdateMult(VATS* self);  // 1408083d0
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_SetFrequency(void* self, float v);  // 140cd4b00

extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_1420b4c40;

extern "C" void sub_1405e8af0() {
    float factor = g_BSTimer_SetGlobalTimeMultiplier_float;  // src: GUESS (medium)
    float scale = VATS_GetTargetUpdateMult((VATS*)VATS_pInstance);  // src: GUESS (medium)
    float scaled = scale * factor;  // src: GUESS (high)
    float delta = scaled - g_Main_UpdateScaledSettingValue_float;  // src: GUESS (high)
    delta = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(delta),
                                     _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
    if (delta > 0.05f) {
        TESForm* temp = BGSDefaultObjectManager_GetDefaultObject(0x92);  // src: GUESS (medium)
        if (temp) {
            char tmp[16];
            InitPointerHolder(tmp, ((Struct_1405e8af0_temp*)temp)->soundCategory);
            BSSoundCategoryHandle_SetFrequency(tmp, scaled);
        }
        g_Main_UpdateScaledSettingValue_float = scaled;
    }
}
