// name: Setting_sConsoleINI_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba920 is the setting "sConsoleINI:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba920[];

extern "C" void sub_1417a5090() {
    DestroySetting<IniSettings>(sConsoleINI_Menu_Setting);
}
