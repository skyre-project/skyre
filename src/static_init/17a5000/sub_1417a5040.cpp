// name: Setting_sConsoleDefaultINI_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba938 is the setting "sConsoleDefaultINI:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba938[];

extern "C" void sub_1417a5040() {
    DestroySetting<IniSettings>(sConsoleDefaultINI_Menu_Setting);
}
