// name: Setting_fInventory3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420badb8 is the setting "fInventory3DItemPosZWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420badb8[];

extern "C" void sub_1417a6ca0() {
    DestroySetting<IniSettings>(DAT_1420badb8);
}
