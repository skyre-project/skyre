// name: Setting_sAudioAPI_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c00 is the setting "sAudioAPI:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5c00[];

extern "C" void sub_1417963b0() {
    DestroySetting<IniSettings>(DAT_1420b5c00);
}
