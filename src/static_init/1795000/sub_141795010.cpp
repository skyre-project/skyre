// name: Setting_bEnableAudioCache_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c30 is the setting "bEnableAudioCache:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5c30[];

extern "C" void sub_141795010() {
    DestroySetting<IniSettings>(DAT_1420b5c30);
}
