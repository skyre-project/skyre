// name: Setting_iConsoleSizeScreenPercent_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8a8 is the setting "iConsoleSizeScreenPercent:Menu")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba8a8[];

extern "C" void sub_1417a4f00() {
    DestroySetting<IniSettings>(DAT_1420ba8a8);
}
