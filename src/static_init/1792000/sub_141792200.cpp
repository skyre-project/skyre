// name: Setting_fAudioMasterVolume_AudioMenu_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c28 is the setting "fAudioMasterVolume:AudioMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4c28[];

extern "C" void sub_141792200() {
    DestroySetting<IniPrefSettings>(fAudioMasterVolume_AudioMenu_Setting);
}
