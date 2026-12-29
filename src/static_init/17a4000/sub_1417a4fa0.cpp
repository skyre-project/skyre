// name: Setting_rConsoleHistoryTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8f0 is the setting "rConsoleHistoryTextColor:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba8f0[];

extern "C" void sub_1417a4fa0() {
    DestroySetting<IniSettings>(rConsoleHistoryTextColor_Menu_Setting);
}
