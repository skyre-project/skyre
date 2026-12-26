// name: Setting_bBorderRegionsEnabled_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7488 is the setting "bBorderRegionsEnabled:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7488[];

extern "C" void sub_14179ae80() {
    DestroySetting<IniSettings>(DAT_1420b7488);
}
