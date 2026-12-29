// name: Setting_fInventoryLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb28 is the setting "fInventoryLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb28[];

extern "C" void sub_1417aa790() {
    DestroySetting<IniSettings>(fInventoryLightDiffuseColorG_Interface_Setting);
}
