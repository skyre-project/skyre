// name: Setting_fInventory3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad88 is the setting "fInventory3DItemPosXWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bad88[];

extern "C" void sub_1417a6b60() {
    DestroySetting<IniSettings>(DAT_1420bad88);
}
