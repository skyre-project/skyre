// name: Setting_bHealthBarShowing_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71c8 is the setting "bHealthBarShowing:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b71c8[];

extern "C" void sub_14179af70() {
    DestroySetting<IniSettings>(bHealthBarShowing_GamePlay_Setting);
}
