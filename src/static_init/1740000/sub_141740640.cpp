// name: Setting_sLocalMasterPath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ca0 is the setting "sLocalMasterPath:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077ca0[];

extern "C" void sub_141740640() {
    DestroySetting<IniSettings>(sLocalMasterPath_General_Setting);
}
