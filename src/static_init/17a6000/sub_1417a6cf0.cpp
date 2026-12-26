// name: Setting_fInventory3DItemRotMouseSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae78 is the setting "fInventory3DItemRotMouseSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae78[];

extern "C" void sub_1417a6cf0() {
    DestroySetting<IniSettings>(DAT_1420bae78);
}
