// JournalSettings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JournalSettings.h
#include "types/JournalSettings.h"
#include "types/FxDelegateArgs.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned int GetSetting_bGeneralSubtitles_Interface(void*);
extern "C" unsigned int GetSetting_bDialogueSubtitles_Interface(void*);
extern "C" char GFxValue_ObjectInterface_GetElement(void* rootHandle, void* arrayObj, int index, void* tag);
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);
extern "C" float DAT_1418a6e50;
extern "C" float DAT_1418a6e54;
extern "C" float DAT_1418a6e58;
extern "C" float DAT_1418a6e5c;
extern "C" float DAT_1418a6e60;
extern "C" float DAT_1418a6e64;
extern "C" float DAT_1418a6e68;
extern "C" float DAT_1418a6e6c;
extern "C" float DAT_1418a6e70;
extern "C" float DAT_1418a6e74;
extern "C" char DAT_141989920[];
extern "C" float DAT_142077c00;
extern "C" float DAT_142077c18;
extern "C" float DAT_142077c30;
extern "C" float DAT_1420793b8;
extern "C" float DAT_1420793d0;
extern "C" float DAT_1420793e8;
extern "C" float DAT_1420bc7f0;
extern "C" float DAT_1420bc808;
extern "C" float DAT_1420bc820;
extern "C" float DAT_1420bc838;
extern "C" float DAT_1420bc850;
extern "C" float DAT_1420bc868;
extern "C" float DAT_1420bc880;
extern "C" float DAT_1420bc898;
extern "C" float DAT_1420bc8b0;
extern "C" unsigned char DAT_1420bc8c8;
extern "C" float DAT_1420d0348;
extern "C" void* DAT_1421a05b0;
extern "C" float DAT_1434364e4;
namespace {

struct GFxVal {
    void* pObj;
    unsigned int type;
    union {
        double num;
        void* ptr;
    } val;

    __forceinline GFxVal() : pObj(nullptr), type(0) {}

    __forceinline GFxVal(const GFxVal& rhs) : pObj(nullptr), type(rhs.type) {
        val.ptr = rhs.val.ptr;
        if ((rhs.type >> 6) & 1) {
            pObj = rhs.pObj;
            GFxValue_ObjectInterface_ObjectAddRef(pObj, this, val.ptr);
        }
    }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, this, val.ptr);
            pObj = nullptr;
        }
        type = 0;
    }

    __forceinline void SetNumber(double d) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, this, val.ptr);
            pObj = nullptr;
        }
        type = 3;
        val.num = d;
    }

    __forceinline void GetElement(unsigned int idx, GFxVal* out) {
        GFxValue_ObjectInterface_GetElement(pObj, val.ptr, idx, out);
    }

    __forceinline void SetMember(const char* name, const GFxVal& v) {
        GFxValue_ObjectInterface_SetMember(pObj, val.ptr, name, (void*)&v, (type & 0x8F) == 8);
    }
};

__forceinline float NormClamp(float v, float lo, float hi) {
    float t = (v - lo) / (hi - lo);
    __m128 x = _mm_max_ss(_mm_set_ss(t), _mm_setzero_ps());
    x = _mm_min_ss(x, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(x);
}

__forceinline bool Call4C0(void* p) {
    return ((unsigned char (*)(void*))&GetSetting_bDialogueSubtitles_Interface)(p) != 0;
}

__forceinline bool Call4B0(void* p) {
    return ((unsigned char (*)(void*))&GetSetting_bGeneralSubtitles_Interface)(p) != 0;
}

}

// sub_1409aa0f0  name: JournalSettings::SendGameplayOptions  // src: LE_MAP (?SendGameplayOptions@JournalSettings@@YAXABVFxDelegateArgs@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.6, 2.8 above the next one)
// Populates GFxValue settings entries (indices 0..13) with text ID, normalized value, and defaultVal.
// static
void JournalSettings::SendGameplayOptions(FxDelegateArgs* self) {
    SKD_FN(1409aa0f0);
    const GFxVal* src = ((const GFxVal*)self->_args);
    GFxVal arr(*src);
    if ((arr.type & 0x8F) == 7) {
        GFxVal elem;
        GFxVal val;

        arr.GetElement(0, &elem);
        val.SetNumber(13.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(NormClamp(fGamma_Display, fGammaMin_Display, fGammaMax_Display));
        elem.SetMember("value", val);
        val.SetNumber(kFloat_0p5);
        elem.SetMember("defaultVal", val);

        arr.GetElement(1, &elem);
        val.SetNumber(14.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(fHUDOpacity);
        elem.SetMember("value", val);
        val.SetNumber(kFloat_1_copy6);
        elem.SetMember("defaultVal", val);

        arr.GetElement(2, &elem);
        val.SetNumber(15.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(NormClamp(fLODFadeOutMultActors_LOD, fActorLODMin_LOD, fActorLODMax_LOD));
        elem.SetMember("value", val);
        val.SetNumber(NormClamp(kFloat_6, fActorLODMin_LOD, fActorLODMax_LOD));
        elem.SetMember("defaultVal", val);

        arr.GetElement(3, &elem);
        val.SetNumber(16.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(NormClamp(fLODFadeOutMultItems_LOD, fItemLODMin_LOD, fItemLODMax_LOD));
        elem.SetMember("value", val);
        val.SetNumber(NormClamp(kFloat_3, fItemLODMin_LOD, fItemLODMax_LOD));
        elem.SetMember("defaultVal", val);

        arr.GetElement(4, &elem);
        val.SetNumber(17.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(NormClamp(fLODFadeOutMultObjects_LOD, fObjectLODMin_LOD, fObjectLODMax_LOD));
        elem.SetMember("value", val);
        val.SetNumber(NormClamp(kFloat_5, fObjectLODMin_LOD, fObjectLODMax_LOD));
        elem.SetMember("defaultVal", val);

        arr.GetElement(5, &elem);
        val.SetNumber(18.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(NormClamp(fGrassStartFadeDistance_Grass, fGrassMinStartFadeDistance_Grass, fGrassMaxStartFadeDistance_Grass));
        elem.SetMember("value", val);
        val.SetNumber(NormClamp(kFloat_7000, fGrassMinStartFadeDistance_Grass, fGrassMaxStartFadeDistance_Grass));
        elem.SetMember("defaultVal", val);

        arr.GetElement(6, &elem);
        arr.GetElement(7, &elem);
        arr.GetElement(8, &elem);
        arr.GetElement(9, &elem);
        arr.GetElement(10, &elem);
        val.SetNumber(23.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bCrosshairEnabled ? 1.0 : 0.0);
        elem.SetMember("value", val);
        val.SetNumber(kFloat_1_copy7);
        elem.SetMember("defaultVal", val);

        arr.GetElement(11, &elem);
        val.SetNumber(24.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(Call4C0(SubtitleManager_pInstance) ? 1.0 : 0.0);
        elem.SetMember("value", val);
        val.SetNumber(kFloat_0_copy2);
        elem.SetMember("defaultVal", val);

        arr.GetElement(12, &elem);
        val.SetNumber(25.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(Call4B0(SubtitleManager_pInstance) ? 1.0 : 0.0);
        elem.SetMember("value", val);
        val.SetNumber(kFloat_0_copy3);
        elem.SetMember("defaultVal", val);

        arr.GetElement(13, &elem);
        val.SetNumber(26.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(g_InitGameUIAndAudioState_float);
        elem.SetMember("value", val);
        val.SetNumber(kFloat_0p8);
        elem.SetMember("defaultVal", val);
    }
}
