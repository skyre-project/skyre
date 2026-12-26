// name: Setting_bShowInventory3D_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad10 is the setting "bShowInventory3D:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bad10[];

extern "C" void sub_1417a6a70() {
    DestroySetting<IniSettings>(DAT_1420bad10);
}
