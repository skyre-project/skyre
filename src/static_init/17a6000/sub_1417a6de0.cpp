// name: Setting_fInventory3DItemPosScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420badd0 is the setting "fInventory3DItemPosScaleWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420badd0[];

extern "C" void sub_1417a6de0() {
    DestroySetting<IniSettings>(DAT_1420badd0);
}
