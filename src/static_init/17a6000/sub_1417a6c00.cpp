// name: Setting_fInventory3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bada0 is the setting "fInventory3DItemPosYWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bada0[];

extern "C" void sub_1417a6c00() {
    DestroySetting<IniSettings>(DAT_1420bada0);
}
