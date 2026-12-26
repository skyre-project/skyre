// name: Setting_fAudioMasterVolume_AudioMenu_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4c28 is the setting "fAudioMasterVolume:AudioMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4c28[];

extern "C" void sub_141792200() {
    DestroySetting<IniPrefSettings>(DAT_1420b4c28);
}
