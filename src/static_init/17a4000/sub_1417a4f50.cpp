// name: Setting_iConsoleTextSize_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8d8 is the setting "iConsoleTextSize:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba8d8[];

extern "C" void sub_1417a4f50() {
    DestroySetting<IniSettings>(iConsoleTextSize_Menu_Setting);
}
