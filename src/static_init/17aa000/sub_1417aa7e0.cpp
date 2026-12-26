// name: Setting_fInventoryLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb10 is the setting "fInventoryLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbb10[];

extern "C" void sub_1417aa7e0() {
    DestroySetting<IniSettings>(DAT_1420bbb10);
}
