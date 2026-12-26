// name: Setting_bShowMissingAudioWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cc900 is the setting "bShowMissingAudioWarnings:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420cc900[];

extern "C" void sub_1417b0f20() {
    DestroySetting<IniSettings>(DAT_1420cc900);
}
