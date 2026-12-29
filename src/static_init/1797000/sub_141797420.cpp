// name: Setting_uiAudioHWThread_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c78 is the setting "uiAudioHWThread:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c78[];

extern "C" void sub_141797420() {
    DestroySetting<IniSettings>(uiAudioHWThread_Audio_Setting);
}
