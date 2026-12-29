// name: Setting_fInventory3DItemPosScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420badd0 is the setting "fInventory3DItemPosScaleWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420badd0[];

extern "C" void sub_1417a6de0() {
    DestroySetting<IniSettings>(fInventory3DItemPosScaleWide_Interface_Setting);
}
