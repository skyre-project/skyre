// name: Setting_fInventoryMenuLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbb8 is the setting "fInventoryMenuLight2Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbbb8[];

extern "C" void sub_1417aa970() {
    DestroySetting<IniSettings>(fInventoryMenuLight2Z_Interface_Setting);
}
