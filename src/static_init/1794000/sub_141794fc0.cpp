// name: Setting_bEnableAudio_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c18 is the setting "bEnableAudio:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5c18[];

extern "C" void sub_141794fc0() {
    DestroySetting<IniSettings>(DAT_1420b5c18);
}
