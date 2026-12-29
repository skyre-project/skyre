// name: Setting_rConsoleTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8c0 is the setting "rConsoleTextColor:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba8c0[];

extern "C" void sub_1417a4ff0() {
    DestroySetting<IniSettings>(rConsoleTextColor_Menu_Setting);
}
