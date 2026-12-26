// name: Setting_fInventory3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad58 is the setting "fInventory3DItemPosZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bad58[];

extern "C" void sub_1417a6c50() {
    DestroySetting<IniSettings>(DAT_1420bad58);
}
