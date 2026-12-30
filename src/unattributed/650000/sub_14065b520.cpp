// name: InitGameUIAndAudioState  // src: GUESS (confidence: low) (allocates a record, posts it to UIMessageQueue, flushes a list, then sets audio and flags before tai)
// sub_14065b520: init chain (alloc record, register, flush list, flag update), then tail-jump to sub_141257f90.
#include "types/TESDataHandler.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/BSAudioManager.h"
#include "types/UserEvents.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14065b520_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065b520_record_2 {
    unsigned char _pad_0[0x18];
    char* eventName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14065b520_record_2) == 0x20, "Struct_14065b520_record_2 layout");
}

namespace {
// Struct_14065b520_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065b520_record {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_14065b520_record) == 0x21, "Struct_14065b520_record layout");
}
struct ControlMap;
struct PlayerCharacter;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_1420b7278;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned char DAT_1420b83b8;
extern "C" unsigned char DAT_1420ccd50;
extern "C" unsigned char DAT_1420bc718;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" void* DAT_1432113e8;
extern "C" void* DAT_1431e0138;
extern "C" float DAT_1420d8fb0;
extern "C" float DAT_1434364e4;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void PlayerCharacter_SetDifficultyLevel(PlayerCharacter* a, int b);  // 140754640
extern "C" long long BGSSoundCategory_LoadVolumeFromSettings(void* p);  // 1403297b0
extern "C" unsigned char BSAudioManager_QInitialized();  // 140cca630
extern "C" void* TESAudio_QMasterAudioVolumeSetting();  // 1405e9f60
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_RefreshAllSounds(BSAudioManager* p);  // 140cd0db0
extern "C" void SetGlobal_ee6e0(unsigned char a);  // 140cee6e0
extern "C" unsigned char sub_140ceee40(void* a, void* b, unsigned int c, int);
extern "C" void EmptyFunction_66aa0();  // 140a66aa0
extern "C" void BSPlatform_LogStub_On_57f90(void*);  // 141257f90

extern "C" long long sub_14065b520() {
    Struct_14065b520_record* record = (Struct_14065b520_record*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium) allocated record
    record->unk20 = 1;
    BSFixedString_assign_b11e0(&((Struct_14065b520_record_2*)record)->eventName, &g_pInterfaceStrings->userSettingsLoaded);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mainMenu, 0, (IUIMessageData*)record);  // UIMessageQueue::AddMessage
    PlayerCharacter_SetDifficultyLevel(g_pPlayer, iDifficulty_GamePlay);
    TESDataHandler* flushOwner = g_pTESDataHandler;  // src: GUESS (low) container whose list is flushed
    if (flushOwner) {
        void** entry = 0;  // src: GUESS (medium) list iterator
        if (flushOwner->formArrays[130].size)
            entry = (void**)flushOwner->formArrays[130].data;
        for (;;) {
            unsigned int count = flushOwner->formArrays[130].size;  // src: GUESS (medium) list length
            void** entryEnd = count ? (void**)flushOwner->formArrays[130].data + count : 0;  // src: GUESS (medium) list end
            if (entry == entryEnd) break;
            BGSSoundCategory_LoadVolumeFromSettings(*entry);
            entry++;
        }
    }
    if (BSAudioManager_QInitialized()) {
        float value = *(float*)((char*)TESAudio_QMasterAudioVolumeSetting() + 8);  // src: GUESS (low) float from singleton
        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) BSAudioManager::GetSingleton
        audioMgr->masterVolume = value;
        BSAudioManager_RefreshAllSounds(audioMgr);
    }
    unsigned char enabled = (bGamePadRumble_Controls && bGamepadEnable) ? 1 : 0;  // src: GUESS (medium) feature flag
    SetGlobal_ee6e0(enabled);
    if (bInvertMovementThumbstick_Controls && ControlMap_pInstance)
        sub_140ceee40(ControlMap_pInstance, &g_pUserEvents->move, 2, 0xc);
    if (g_MainInitializeAfterDataLoad_ptr)
        EmptyFunction_66aa0();
    g_InitGameUIAndAudioState_float = fDynamicDOFBlurMultiplier_Display;
    return ((long long (*)(void*))BSPlatform_LogStub_On_57f90)(g_pBSPlatform_BSBethesdaPlatform);
}
