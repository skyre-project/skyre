// name: Setting_fInventoryMenuLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbaf8 is the setting "fInventoryMenuLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbaf8[];

extern "C" void sub_1417aaa60() {
    DestroySetting<IniSettings>(fInventoryMenuLightZ_Interface_Setting);
}
