// name: Setting_fInventory3DItemRotSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae60 is the setting "fInventory3DItemRotSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae60[];

extern "C" void sub_1417a6d40() {
    DestroySetting<IniSettings>(DAT_1420bae60);
}
