// name: Setting_fInventoryMenuLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbac8 is the setting "fInventoryMenuLightX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbac8[];

extern "C" void sub_1417aa9c0() {
    DestroySetting<IniSettings>(fInventoryMenuLightX_Interface_Setting);
}
