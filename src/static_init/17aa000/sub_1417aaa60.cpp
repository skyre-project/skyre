// name: Setting_fInventoryMenuLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbaf8 is the setting "fInventoryMenuLightZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbaf8[];

extern "C" void sub_1417aaa60() {
    DestroySetting<IniSettings>(DAT_1420bbaf8);
}
