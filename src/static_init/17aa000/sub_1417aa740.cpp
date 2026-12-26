// name: Setting_fInventoryLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb40 is the setting "fInventoryLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbb40[];

extern "C" void sub_1417aa740() {
    DestroySetting<IniSettings>(DAT_1420bbb40);
}
