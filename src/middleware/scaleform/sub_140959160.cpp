// name: MainMenu::StartNewGame  // src: EXE (FxDelegate callback "StartNewGame" registered by sub_140958690, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140959160: one-time init sequence (flags, config lookup, dispatch of two virtual calls).
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadManager.h"
#include "global_names.h"  // global names
extern "C" void AppResourceCaching_Pause(void);  // 14063bf40
extern "C" void Main_DoBeforeNewOrLoad(void);  // 14065c000
extern "C" void sscanf_d6b20(void* a, const char* b, unsigned* c);  // 1402d6b20
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char TESQuest_EnsureQuestStarted(void* a, char* b, bool c);  // 1403d0cb0
extern "C" unsigned char TESDataHandler_CheckModsLoaded(void* a, unsigned b);  // 1401bfa00
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char BSSystemUtility_CallVirtualSlot8(void*** a);  // 1415993d0
extern "C" void* BSWin32GamerProfile_GetSingleton(void);  // 140cfac80
extern "C" void HUDMenu_ShowHUD(void);  // 140935710
extern "C" void sub_140608070(char* a);

extern "C" void* DAT_1420bb2a0;
extern "C" char DAT_14197bae8[];
extern "C" char DAT_143230521;
extern "C" char DAT_143258202;
extern "C" void* DAT_143230778;
extern "C" void* DAT_14219ded8;
extern "C" void* DAT_143223e60;
extern "C" void* DAT_1420b0208;
extern "C" void* DAT_143210eb0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140959160() {
    char bdelayed /* name src: FO4_PDB */;
    unsigned charGenFormId;
    AppResourceCaching_Pause();
    Main_bGameSystemsShouldUpdate = 1;
    Main_DoBeforeNewOrLoad();
    charGenFormId = 0;
    sscanf_d6b20(sCharGenQuest_General, str_X, &charGenFormId);
    TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(charGenFormId);
    if (byID) {
        if ((char)byID->formType == 0x4d) {
            bdelayed = 0;
            if (TESQuest_EnsureQuestStarted(byID, &bdelayed, true)) {
                PlayerCharacter* playerCharacter = (PlayerCharacter*)g_pPlayer;
                if (playerCharacter) {
                    unsigned char pendingSave = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 0);
                    *(unsigned char*)&playerCharacter->playerFlags.dragonRideTargetLocked &= 0xf7;
                    *(unsigned char*)&playerCharacter->playerFlags.dragonRideTargetLocked |= (unsigned char)(pendingSave << 3);
                }
                ((BGSSaveLoadManager*)pSaveLoadManager)->GenerateCharacterID();
            }
        }
    }
    g_TES_ShowLoadingMenu_flag = 1;
    void* systemUtility = BSWin32SystemUtility_func();
    if (BSSystemUtility_CallVirtualSlot8((void***)systemUtility)) {
        void* win32GamerProfile = BSWin32GamerProfile_GetSingleton();
        (*(void (**)(void*, int))(*(char**)win32GamerProfile + 0x18))(win32GamerProfile, 1);
        void* gamerProfile = BSWin32GamerProfile_GetSingleton();
        (*(void (**)(void*, int, void*))(*(char**)gamerProfile + 0x10))(gamerProfile, 1, sPresencePlayingLevel);
    }
    HUDMenu_ShowHUD();
    sub_140608070((char*)g_pInstalledContent);
}
