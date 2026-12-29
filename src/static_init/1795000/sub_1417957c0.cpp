// name: Setting_fDefaultMasterVolume_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c60 is the setting "fDefaultMasterVolume:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c60[];

extern "C" void sub_1417957c0() {
    DestroySetting<IniSettings>(fDefaultMasterVolume_Audio_Setting);
}
