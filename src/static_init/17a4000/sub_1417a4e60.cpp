// name: Setting_bUseConsoleHotkeys_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba950 is the setting "bUseConsoleHotkeys:Menu")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba950[];

extern "C" void sub_1417a4e60() {
    DestroySetting<IniSettings>(DAT_1420ba950);
}
