// name: Journal_Settings_FillGameplayOptions  // src: GUESS (confidence: medium) (writes id, value and defaultVal of the gameplay settings into the movie's array)
// Populates the Scaleform gameplay settings array with GFxValue entries (id, value, defaultVal).
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a8f30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a8f30_a1 {
    unsigned char _pad_0[0x28];
    void* movieValue;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a8f30_a1) == 0x30, "Struct_1409a8f30_a1 layout");
}

namespace {
// Struct_1409a8f30_setting: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a8f30_setting {
    unsigned char _pad_0[0x34];
    float settingValue;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a8f30_setting) == 0x38, "Struct_1409a8f30_setting layout");
}

extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned int GetSetting_bCheckForMissingContentOnStartup_Gameplay();  // 140623d80
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0

extern "C" float DAT_1418a6e14;
extern "C" float DAT_1418a6e18;
extern "C" float DAT_1418a6e1c;
extern "C" float DAT_1418a6e20;
extern "C" float DAT_1418a6e24;
extern "C" float DAT_1418a6e28;
extern "C" float DAT_1418a6e2c;
extern "C" float DAT_1418a6e30;
extern "C" float DAT_1418a6e34;
extern "C" float DAT_1418a6e38;
extern "C" float DAT_1418a6e3c;
extern "C" float DAT_1418a6e40;
extern "C" float DAT_1418a6e44;

extern "C" char DAT_141989920[];
extern "C" char DAT_141978594[];
extern "C" char DAT_141989928[];

extern "C" char DAT_1420b83d0;
extern "C" char* DAT_143204b30;
extern "C" float DAT_1420b8418;
extern "C" float DAT_1420bc940;
extern "C" float DAT_1420bc958;
extern "C" float DAT_1420b8478;
extern "C" float DAT_1420bc910;
extern "C" float DAT_1420bc928;
extern "C" char DAT_1420b83b8;
extern "C" char DAT_1420ccd50;
extern "C" int DAT_1420b7278;
extern "C" char DAT_1420bc778;
extern "C" char DAT_1420bc790;
extern "C" char DAT_1420bc7a8;
extern "C" char DAT_1420bc7c0;
extern "C" char DAT_1420bc7d8;
extern "C" float DAT_1420b5458;

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        void* pData;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(const GFxValue& src) {
        pObjectInterface = nullptr;
        Type = src.Type;
        pData = src.pData;
        if ((src.Type & 0x40) != 0) {
            pObjectInterface = src.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, (int*)pData);
        }
    }

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void CleanUp() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetNumber(double v) {
        CleanUp();
        Type = 3;
        NValue = v;
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)pData, (void*)name, (void*)&val, (Type & 0x8F) == 8);
    }

    __forceinline void GetElement(unsigned int idx, GFxValue* pval) const {
        GFxValue_ObjectInterface_GetElement((void**)pObjectInterface, pData, idx, pval);
    }
};

__forceinline float Clamp01(float val) {
    __m128 v = _mm_set_ss(val);
    v = _mm_max_ss(v, _mm_setzero_ps());
    v = _mm_min_ss(v, _mm_set_ss(1.0f));
    return _mm_cvtss_f32(v);
}

}  // namespace

extern "C" void sub_1409a8f30(Struct_1409a8f30_a1* entry /* src: GUESS (medium) */) {
    GFxValue* src = (GFxValue*)entry->movieValue;
    GFxValue arr(*src);

    if ((arr.Type & 0x8F) == 7) {
        GFxValue elem;
        GFxValue val;

        arr.GetElement(0, &elem);
        val.SetNumber(0.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bInvertYValues_Controls ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_0);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(1, &elem);
        val.SetNumber(1.0);
        elem.SetMember(str_ID_2, val);
        float defSens;
        if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
            float sens = Clamp01((fGamepadHeadingSensitivity_Controls - fGamepadHeadingSensitivityMin_Controls) / (fGamepadHeadingSensitivityMax_Controls - fGamepadHeadingSensitivityMin_Controls));
            val.SetNumber(sens);
            elem.SetMember(str_value, val);
            defSens = kFloat_0p2;
        } else {
            float sens = Clamp01((fMouseHeadingSensitivity_Controls - fMouseHeadingSensitivityMin_Controls) / (fMouseHeadingSensitivityMax_Controls - fMouseHeadingSensitivityMin_Controls));
            val.SetNumber(sens);
            elem.SetMember(str_value, val);
            defSens = kFloat_0p06249;
        }
        val.SetNumber(defSens);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(2, &elem);
        val.SetNumber(2.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bGamePadRumble_Controls ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_1);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(3, &elem);
        val.SetNumber(3.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bGamepadEnable ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(DAT_1418a6e24);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(4, &elem);
        val.SetNumber(4.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber((unsigned char)GetSetting_bCheckForMissingContentOnStartup_Gameplay() ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(DAT_1418a6e28);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(5, &elem);
        Struct_1409a8f30_setting* setting = (Struct_1409a8f30_setting*)BGSDefaultObjectManager_GetDefaultObject(0x14A);
        if (setting && setting->settingValue == 1.0f) {
            val.SetNumber(5.0);
            elem.SetMember(str_ID_2, val);
            val.SetNumber(IsSurvivalModeEnabled() ? 1.0 : 0.0);
            elem.SetMember(str_value, val);
            val.SetNumber(DAT_1418a6e2c);
            elem.SetMember(str_defaultVal, val);
        }

        arr.GetElement(6, &elem);
        val.SetNumber(6.0);
        elem.SetMember(str_ID_2, val);
        int diff = iDifficulty_GamePlay;
        val.SetNumber(diff);
        elem.SetMember(str_value, val);
        val.SetNumber(kInt32_0x40000000);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(7, &elem);
        val.SetNumber(7.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bShowFloatingQuestMarkers_GamePlay ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_1_copy2);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(8, &elem);
        val.SetNumber(8.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bSaveOnRest ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_1_copy3);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(9, &elem);
        val.SetNumber(9.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bSaveOnWait ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_1_copy4);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(10, &elem);
        val.SetNumber(10.0);
        elem.SetMember(str_ID_2, val);
        val.SetNumber(bSaveOnTravel ? 1.0 : 0.0);
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_1_copy5);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(11, &elem);
        val.SetNumber(11.0);
        elem.SetMember(str_ID_2, val);
        if (!bSaveOnPause) {
            val.SetNumber(6.0);
        } else {
            float t = fAutosaveEveryXMins_SaveGame;
            if (t == 5.0f) {
                val.SetNumber(0.0);
            } else if (t == 10.0f) {
                val.SetNumber(1.0);
            } else if (t == 15.0f) {
                val.SetNumber(2.0);
            } else if (t == 30.0f) {
                val.SetNumber(3.0);
            } else if (t == 45.0f) {
                val.SetNumber(4.0);
            } else if (t == 60.0f) {
                val.SetNumber(5.0);
            }
        }
        elem.SetMember(str_value, val);
        val.SetNumber(kFloat_2);
        elem.SetMember(str_defaultVal, val);

        arr.GetElement(12, &elem);
    }
}
