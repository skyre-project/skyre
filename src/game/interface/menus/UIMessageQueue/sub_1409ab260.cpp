// name: UIMessageQueue::SettingChangeCallback  // src: GUESS (confidence: medium) (Scaleform callback reads args[0] as an id and switches to set per-setting globals and call hooks)
// sub_1409ab260: Scaleform menu setting change callback dispatcher
#include "types/HUDData.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ab260_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ab260_ret {
    unsigned char _pad_0[0x8];
    float volume;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409ab260_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ab260_p_2 {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ab260_p_2) == 0x38, "Struct_1409ab260_p_2 layout");
}

namespace {
// Struct_1409ab260_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ab260_p {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x19];
    float globalValue;  // 34  src: GUESS (low)
    unsigned char _pad_38[0x58];
    bool isGamepadEnabled;                         // 90  src: GUESS (medium)
    unsigned char hasDeviceChanged;                // 91  src: GUESS (low)
    unsigned char _pad_92[0xDE];
    float masterVolume;  // 170  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ab260_p) == 0x174, "Struct_1409ab260_p layout");
}
struct PlayerCharacter;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void TES_InitFadeOutMultipliers();  // 1401aa300
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESAudio_QMasterAudioVolumeSetting();  // 1405e9f60
extern "C" void SetSetting_bCheckForMissingContentOnStartup_Gameplay(unsigned char a);  // 140623d90
extern "C" void PlayerCharacter_SetDifficultyLevel(void* self, int index);  // 140754640
extern "C" HUDData* UIMessageQueue_CreateAndAddMessage_35c20();  // 140935c20
extern "C" HUDData* UIMessageQueue_CreateAndAddMessage_36150();  // 140936150
extern "C" void sub_1409844d0(void* a, unsigned char b);
extern "C" void sub_1409844e0(void* a, unsigned char b);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_RefreshAllSounds(char* self);  // 140cd0db0
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void UIMessageQueue_ReleaseMenuSound(long long* a1, ...);  // 140cd4ac0
extern "C" void SetGlobal_ee6e0(unsigned char a);  // 140cee6e0
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0

extern "C" float DAT_142077c00;
extern "C" float DAT_142077c18;
extern "C" float DAT_142077c30;
extern "C" float DAT_1420793b8;
extern "C" float DAT_1420793d0;
extern "C" float DAT_1420793e8;
extern "C" float DAT_1420b5458;
extern "C" int DAT_1420b7278;
extern "C" unsigned char DAT_1420b83b8;
extern "C" bool DAT_1420b83d0;
extern "C" float DAT_1420b8418;
extern "C" float DAT_1420b8478;
extern "C" bool DAT_1420bc778;
extern "C" bool DAT_1420bc790;
extern "C" bool DAT_1420bc7a8;
extern "C" bool DAT_1420bc7c0;
extern "C" bool DAT_1420bc7d8;
extern "C" float DAT_1420bc7f0;
extern "C" float DAT_1420bc808;
extern "C" float DAT_1420bc820;
extern "C" float DAT_1420bc838;
extern "C" float DAT_1420bc850;
extern "C" float DAT_1420bc868;
extern "C" float DAT_1420bc880;
extern "C" float DAT_1420bc898;
extern "C" float DAT_1420bc8b0;
extern "C" bool DAT_1420bc8c8;
extern "C" float DAT_1420bc8e0;
extern "C" float DAT_1420bc8f8;
extern "C" float DAT_1420bc910;
extern "C" float DAT_1420bc928;
extern "C" float DAT_1420bc940;
extern "C" float DAT_1420bc958;
extern "C" float DAT_1420d0348;
extern "C" float DAT_1420d8fb0;
extern "C" void* DAT_1421a05b0;
extern "C" char* DAT_143204b30;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1434364e4;

namespace {
struct GFxValue {
    char pad[0x10];
    double val;
};
struct CallbackArgs {
    char pad[0x28];
    GFxValue* args;
};
}

extern "C" void sub_1409ab260(CallbackArgs* cb /* src: GUESS (medium) */) {
    GFxValue* args = cb->args;
    int settingId = (int)(long long)args[0].val;  // src: GUESS (medium)
    switch (settingId) {
    case 0:
        bInvertYValues_Controls = (args[1].val == 1.0);
        break;
    case 1: {
        bool b = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);
        float v = cb->args[1].val;
        if (b)
            fGamepadHeadingSensitivity_Controls = (fGamepadHeadingSensitivityMax_Controls - fGamepadHeadingSensitivityMin_Controls) * v + fGamepadHeadingSensitivityMin_Controls;
        else
            fMouseHeadingSensitivity_Controls = (fMouseHeadingSensitivityMax_Controls - fMouseHeadingSensitivityMin_Controls) * v + fMouseHeadingSensitivityMin_Controls;
        break;
    }
    case 2: {
        unsigned char b = (args[1].val == 1.0);
        bGamePadRumble_Controls = b;
        SetGlobal_ee6e0(b);
        break;
    }
    case 3: {
        bool b = (args[1].val == 1.0);
        Struct_1409ab260_p* p = (Struct_1409ab260_p*)g_Main_ctor_ptr;
        p->isGamepadEnabled = b;
        p->hasDeviceChanged = 1;
        if (cb->args[1].val == 1.0)
            SetGlobal_ee6e0(bGamePadRumble_Controls);
        else
            SetGlobal_ee6e0(0);
        break;
    }
    case 4:
        SetSetting_bCheckForMissingContentOnStartup_Gameplay(args[1].val == 1.0);
        break;
    case 5: {
        Struct_1409ab260_p* p = (Struct_1409ab260_p*)BGSDefaultObjectManager_GetDefaultObject(0x148);
        if (p)
            p->globalValue = cb->args[1].val;
        break;
    }
    case 6: {
        int v = args[1].val;
        iDifficulty_GamePlay = v;
        PlayerCharacter_SetDifficultyLevel(g_pPlayer, v);
        break;
    }
    case 7:
        bShowFloatingQuestMarkers_GamePlay = (args[1].val == 1.0);
        break;
    case 8:
        bSaveOnRest = (args[1].val == 1.0);
        break;
    case 9:
        bSaveOnWait = (args[1].val == 1.0);
        break;
    case 10:
        bSaveOnTravel = (args[1].val == 1.0);
        break;
    case 11: {
        double v = args[1].val;
        if (v == 0.0)
            fAutosaveEveryXMins_SaveGame = 5.0f;
        else if (v == 1.0)
            fAutosaveEveryXMins_SaveGame = 10.0f;
        else if (v == 2.0)
            fAutosaveEveryXMins_SaveGame = 15.0f;
        else if (v == 3.0)
            fAutosaveEveryXMins_SaveGame = 30.0f;
        else if (v == 4.0)
            fAutosaveEveryXMins_SaveGame = 45.0f;
        else if (v == 5.0)
            fAutosaveEveryXMins_SaveGame = 60.0f;
        bSaveOnPause = (6.0 > cb->args[1].val);
        break;
    }
    case 13:
        fGamma_Display = (float)args[1].val * (fGammaMax_Display - fGammaMin_Display) + fGammaMin_Display;
        break;
    case 14:
        fHUDOpacity = args[1].val;
        UIMessageQueue_CreateAndAddMessage_36150();
        break;
    case 15:
        fLODFadeOutMultActors_LOD = (float)args[1].val * (fActorLODMax_LOD - fActorLODMin_LOD) + fActorLODMin_LOD;
        TES_InitFadeOutMultipliers();
        break;
    case 16:
        fLODFadeOutMultItems_LOD = (fItemLODMax_LOD - fItemLODMin_LOD) * (float)args[1].val + fItemLODMin_LOD;
        TES_InitFadeOutMultipliers();
        break;
    case 17:
        fLODFadeOutMultObjects_LOD = (float)args[1].val * (fObjectLODMax_LOD - fObjectLODMin_LOD) + fObjectLODMin_LOD;
        TES_InitFadeOutMultipliers();
        break;
    case 18:
        fGrassStartFadeDistance_Grass = (float)args[1].val * (fGrassMaxStartFadeDistance_Grass - fGrassMinStartFadeDistance_Grass) + fGrassMinStartFadeDistance_Grass;
        TES_InitFadeOutMultipliers();
        break;
    case 23:
        bCrosshairEnabled = (args[1].val == 1.0);
        UIMessageQueue_CreateAndAddMessage_35c20();
        break;
    case 24:
        sub_1409844e0(SubtitleManager_pInstance, args[1].val == 1.0);
        break;
    case 25:
        sub_1409844d0(SubtitleManager_pInstance, args[1].val == 1.0);
        break;
    case 26: {
        float v = (float)args[1].val * (fDynamicDOFBlurMultiplierMax_Display - fDynamicDOFBlurMultiplierMin_Display) + fDynamicDOFBlurMultiplierMin_Display;
        fDynamicDOFBlurMultiplier_Display = v;
        g_InitGameUIAndAudioState_float = v;
        break;
    }
    case 27: {
        float v = args[1].val;
        Struct_1409ab260_p* p = (Struct_1409ab260_p*)BSAudioManager_GetSingleton_ca610();
        p->masterVolume = v;
        BSAudioManager_RefreshAllSounds((char*)p);
        ((Struct_1409ab260_ret*)(TESAudio_QMasterAudioVolumeSetting()))->volume = v;
        break;
    }
    default: {
        Struct_1409ab260_p* p = (Struct_1409ab260_p*)TESForm_GetFormByNumericID(settingId);
        if (p && p->formType == 0x82) {
            long long tmp;
            InitPointerHolder((char*)&tmp, (char*)((Struct_1409ab260_p_2*)p)->soundCategory);
            typedef void (*Fn)(long long*, float);
            ((Fn)UIMessageQueue_ReleaseMenuSound)(&tmp, cb->args[1].val);
        }
        break;
    }
    }
}
