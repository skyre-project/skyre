// name: ModManagerMenu::InitOrUpdateState  // src: GUESS (confidence: low) (fades out sound handle, then takes init or update branch by flag, returns a state word; called from )
// Fades out the menu music. For the mod menu only the attenuation of the music changes; going back to the main menu
// also asks for the main theme again. Returns the attenuation that now applies, in millibel.
#include "global_names.h"  // global names
extern "C" bool BSString_Assign_9ebc0(char* string, const char* text, unsigned int length);  // 14019ebc0: BSString::Assign
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* handle, unsigned short fadeTime);  // 140cc9ee0: BSSoundHandle::FadeOutAndRelease

extern "C" int DAT_1420bb370;  // sound handle of the music
extern "C" unsigned short DAT_1420bb2d0;  // uMainMenuMusicFadeTimeMS:General
extern "C" unsigned short DAT_1420bb2e8;  // uMainMenuMusicAttnmB:General
extern "C" unsigned short DAT_1420bb300;  // uModMenuMusicAttnmB:General
extern "C" const char* DAT_1420bb2b8;  // sMainMenuMusic:General
extern "C" char DAT_143258290[];  // file name of the music to play (a BSString)
extern "C" unsigned short DAT_143258228;  // its attenuation
extern "C" bool DAT_143258209;
extern "C" unsigned int DAT_14325822c;
extern "C" bool DAT_1420bb262;

extern "C" unsigned short sub_14095b040(bool forModMenu) {
    BSSoundHandle_FadeOutAndRelease(&hMainMenuMusicHandle, uMainMenuMusicFadeTimeMS_General);
    if (forModMenu) {
        nsMainMenu_MainMusicAttenuation = uModMenuMusicAttnmB_General;
        g_MainMenu_MOD_flag = true;
        g_MainMenu_MOD_int = 0xFFFFFFFF;
    } else {
        g_ModManagerMenu_InitOrUpdateState_flag = true;
        g_MainMenu_MOD_flag = false;
        BSString_Assign_9ebc0(g_nsMainMenu_TriggerMainMenuMusic_data, sMainMenuMusic_General, 0);
        nsMainMenu_MainMusicAttenuation = uMainMenuMusicAttnmB_General;
    }
    return nsMainMenu_MainMusicAttenuation;
}
