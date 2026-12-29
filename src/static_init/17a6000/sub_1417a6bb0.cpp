// name: Setting_fInventory3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad40 is the setting "fInventory3DItemPosY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bad40[];

extern "C" void sub_1417a6bb0() {
    DestroySetting<IniSettings>(fInventory3DItemPosY_Interface_Setting);
}
