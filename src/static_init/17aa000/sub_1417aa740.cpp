// name: Setting_fInventoryLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb40 is the setting "fInventoryLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb40[];

extern "C" void sub_1417aa740() {
    DestroySetting<IniSettings>(fInventoryLightDiffuseColorB_Interface_Setting);
}
