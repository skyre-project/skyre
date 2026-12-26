// name: Setting_fInventory3DBoundRadiusScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae90 is the setting "fInventory3DBoundRadiusScale:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae90[];

extern "C" void sub_1417a6ac0() {
    DestroySetting<IniSettings>(DAT_1420bae90);
}
