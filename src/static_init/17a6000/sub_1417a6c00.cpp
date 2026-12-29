// name: Setting_fInventory3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bada0 is the setting "fInventory3DItemPosYWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bada0[];

extern "C" void sub_1417a6c00() {
    DestroySetting<IniSettings>(fInventory3DItemPosYWide_Interface_Setting);
}
