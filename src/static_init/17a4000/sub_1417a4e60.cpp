// name: Setting_bUseConsoleHotkeys_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba950 is the setting "bUseConsoleHotkeys:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba950[];

extern "C" void sub_1417a4e60() {
    DestroySetting<IniSettings>(bUseConsoleHotkeys_Menu_Setting);
}
