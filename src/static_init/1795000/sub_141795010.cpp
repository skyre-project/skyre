// name: Setting_bEnableAudioCache_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c30 is the setting "bEnableAudioCache:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c30[];

extern "C" void sub_141795010() {
    DestroySetting<IniSettings>(bEnableAudioCache_Audio_Setting);
}
