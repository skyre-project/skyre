// name: Setting_fMaxSubtitleDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9b8 is the setting "fMaxSubtitleDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9b8[];

extern "C" void sub_1417a9db0() {
    DestroySetting<IniSettings>(fMaxSubtitleDistance_Interface_Setting);
}
