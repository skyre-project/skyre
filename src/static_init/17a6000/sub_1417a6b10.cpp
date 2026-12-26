// name: Setting_fInventory3DItemPosX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad28 is the setting "fInventory3DItemPosX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bad28[];

extern "C" void sub_1417a6b10() {
    DestroySetting<IniSettings>(DAT_1420bad28);
}
