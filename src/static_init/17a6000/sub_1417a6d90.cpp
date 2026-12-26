// name: Setting_fInventory3DItemPosScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad70 is the setting "fInventory3DItemPosScale:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bad70[];

extern "C" void sub_1417a6d90() {
    DestroySetting<IniSettings>(DAT_1420bad70);
}
