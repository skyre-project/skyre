// name: GameSettings::RefreshAudioAndIniSettings  // src: GUESS (confidence: low) (writes audio/sky/ini-derived globals and refreshes sound handles)
// Reconstruct sub_14065ca50: updates audio/sky/ini-derived settings and refreshes active sound handles
#include "types/TESDataHandler.h"
#include "types/HUDData.h"
#include "types/BSAudioManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

namespace {
// Struct_14065ca50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065ca50_entry {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x12];
    unsigned short defaultVolume;  // 4E  src: GUESS (low)
};
static_assert(sizeof(Struct_14065ca50_entry) == 0x50, "Struct_14065ca50_entry layout");
}

namespace {
// Struct_14065ca50_settings: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065ca50_settings {
    unsigned char _pad_0[0x8];
    float masterVolume;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14065ca50_settings) == 0x10, "Struct_14065ca50_settings layout");
}

extern "C" void TES_InitFadeOutMultipliers();  // 1401aa300
extern "C" void* TESAudio_QMasterAudioVolumeSetting();  // 1405e9f60
extern "C" void PlayerCharacter_SetDifficultyLevel(void* self, int index);  // 140754640
extern "C" HUDData* UIMessageQueue_CreateAndAddMessage_35c20();  // 140935c20
extern "C" HUDData* UIMessageQueue_CreateAndAddMessage_36150();  // 140936150
extern "C" void sub_1409844d0(void* a, bool b);
extern "C" void sub_1409844e0(void* a, bool b);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_RefreshAllSounds(BSAudioManager* self);  // 140cd0db0
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void UIMessageQueue_ReleaseMenuSound(long long* a1, float a2);  // 140cd4ac0
extern "C" void SetGlobal_ee6e0(bool a);  // 140cee6e0

extern "C" float DAT_1418350a8;
extern "C" float DAT_1418a6e14;
extern "C" float DAT_1418a6e18;
extern "C" float DAT_1418a6e1c;
extern "C" float DAT_1418a6e20;
extern "C" float DAT_1418a6e30;
extern "C" float DAT_1418a6e34;
extern "C" float DAT_1418a6e38;
extern "C" float DAT_1418a6e3c;
extern "C" float DAT_1418a6e40;
extern "C" float DAT_1418a6e44;
extern "C" float DAT_1418a6e48;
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
extern "C" float DAT_1418a6e78;

extern "C" float DAT_142077c00;
extern "C" float DAT_142077c18;
extern "C" float DAT_142077c30;
extern "C" float DAT_1420793b8;
extern "C" float DAT_1420793d0;
extern "C" float DAT_1420793e8;
extern "C" float DAT_1420b5458;
extern "C" int DAT_1420b7278;
extern "C" bool DAT_1420b83b8;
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
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1421a05b0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1434364e4;

extern "C" void sub_14065ca50() {
    bInvertYValues_Controls = (kFloat_0 == 1.0f);
    fMouseHeadingSensitivity_Controls = (fMouseHeadingSensitivityMax_Controls - fMouseHeadingSensitivityMin_Controls) * kFloat_0p06249 + fMouseHeadingSensitivityMin_Controls;
    fGamepadHeadingSensitivity_Controls = (fGamepadHeadingSensitivityMax_Controls - fGamepadHeadingSensitivityMin_Controls) * kFloat_0p2 + fGamepadHeadingSensitivityMin_Controls;

    bool enabled = (kFloat_1 == 1.0f);  // src: GUESS (medium) (stored to DAT_1420b83b8 and passed to sub_140cee6e0)
    bGamePadRumble_Controls = enabled;
    SetGlobal_ee6e0(enabled);

    int value = kInt32_0x40000000;  // src: GUESS (low) (int-truncated ini float)
    iDifficulty_GamePlay = value;
    PlayerCharacter_SetDifficultyLevel(g_pPlayer, value);

    bShowFloatingQuestMarkers_GamePlay = (kFloat_1_copy2 == 1.0f);
    bSaveOnRest = (kFloat_1_copy3 == 1.0f);
    bSaveOnWait = (kFloat_1_copy4 == 1.0f);
    bSaveOnTravel = (kFloat_1_copy5 == 1.0f);
    bSaveOnPause = (kFloat_2 < 6.0f);
    fAutosaveEveryXMins_SaveGame = kFloat_15;
    fHUDOpacity = kFloat_1_copy6;
    UIMessageQueue_CreateAndAddMessage_36150();

    fLODFadeOutMultActors_LOD = (fActorLODMax_LOD - fActorLODMin_LOD) * kFloat_6 + fActorLODMin_LOD;
    fLODFadeOutMultItems_LOD = (fItemLODMax_LOD - fItemLODMin_LOD) * kFloat_3 + fItemLODMin_LOD;
    fLODFadeOutMultObjects_LOD = (fObjectLODMax_LOD - fObjectLODMin_LOD) * kFloat_5 + fObjectLODMin_LOD;
    fGrassStartFadeDistance_Grass = (fGrassMaxStartFadeDistance_Grass - fGrassMinStartFadeDistance_Grass) * kFloat_7000 + fGrassMinStartFadeDistance_Grass;
    TES_InitFadeOutMultipliers();

    fGamma_Display = (fGammaMax_Display - fGammaMin_Display) * kFloat_0p5 + fGammaMin_Display;
    bCrosshairEnabled = (kFloat_1_copy7 == 1.0f);
    UIMessageQueue_CreateAndAddMessage_35c20();

    sub_1409844e0(SubtitleManager_pInstance, kFloat_0_copy2 == 1.0f);
    sub_1409844d0(SubtitleManager_pInstance, kFloat_0_copy3 == 1.0f);

    float volume = (fDynamicDOFBlurMultiplierMax_Display - fDynamicDOFBlurMultiplierMin_Display) * kFloat_0p8 + fDynamicDOFBlurMultiplierMin_Display;  // src: GUESS (medium) (lerp of ini range)
    fDynamicDOFBlurMultiplier_Display = volume;
    g_InitGameUIAndAudioState_float = volume;

    float masterVolumeValue = kFloat_1_copy8;  // src: GUESS (medium) (written to audio manager masterVolume)
    BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (result of BSAudioManager::GetSingleton)
    audioMgr->masterVolume = masterVolumeValue;
    BSAudioManager_RefreshAllSounds(audioMgr);

    Struct_14065ca50_settings* settings = (Struct_14065ca50_settings*)TESAudio_QMasterAudioVolumeSetting();  // src: GUESS (low) (object with float at +0x8)
    settings->masterVolume = kFloat_1_copy8;

    TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (low) (array at +0xc40 with count at +0xc50)
    char** it = manager->formArrays[130].size ? (char**)manager->formArrays[130].data : nullptr;
    for (;;) {
        uint32_t count = manager->formArrays[130].size;
        char** end = count ? ((char**)manager->formArrays[130].data + count) : nullptr;
        if (it == end)
            break;
        Struct_14065ca50_entry* entry = (Struct_14065ca50_entry*)*it;  // src: GUESS (low) (element with flags at +0x38)
        if ((uint8_t)(entry->flags >> 1) & 1) {
            long long tmp;
            InitPointerHolder((char*)&tmp, (char*)&entry->soundCategory);
            UIMessageQueue_ReleaseMenuSound(&tmp, (float)(entry->defaultVolume) * kFloat_1p525902em5);
        }
        ++it;
    }
}
