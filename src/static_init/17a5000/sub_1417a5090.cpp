// name: Setting_sConsoleINI_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba920 is the setting "sConsoleINI:Menu")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba920[];

extern "C" void sub_1417a5090() {
    DestroySetting<IniSettings>(DAT_1420ba920);
}
