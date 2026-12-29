// name: Setting_bTrackProgress_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7258 is the setting "bTrackProgress:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7258[];

extern "C" void sub_14179b0b0() {
    DestroySetting<IniSettings>(bTrackProgress_GamePlay_Setting);
}
