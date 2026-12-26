// name: Setting_fInventoryMenuLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbba0 is the setting "fInventoryMenuLight2Y:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbba0[];

extern "C" void sub_1417aa920() {
    DestroySetting<IniSettings>(DAT_1420bbba0);
}
