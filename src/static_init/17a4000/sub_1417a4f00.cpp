// name: Setting_iConsoleSizeScreenPercent_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba8a8 is the setting "iConsoleSizeScreenPercent:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba8a8[];

extern "C" void sub_1417a4f00() {
    DestroySetting<IniSettings>(iConsoleSizeScreenPercent_Menu_Setting);
}
