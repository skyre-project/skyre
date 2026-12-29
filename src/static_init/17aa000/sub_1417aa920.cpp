// name: Setting_fInventoryMenuLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbba0 is the setting "fInventoryMenuLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbba0[];

extern "C" void sub_1417aa920() {
    DestroySetting<IniSettings>(fInventoryMenuLight2Y_Interface_Setting);
}
