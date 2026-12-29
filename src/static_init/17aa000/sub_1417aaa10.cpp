// name: Setting_fInventoryMenuLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbae0 is the setting "fInventoryMenuLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbae0[];

extern "C" void sub_1417aaa10() {
    DestroySetting<IniSettings>(fInventoryMenuLightY_Interface_Setting);
}
