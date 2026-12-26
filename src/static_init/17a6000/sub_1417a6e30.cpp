// name: Setting_fInventory3DItemZoomScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae48 is the setting "fInventory3DItemZoomScale:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae48[];

extern "C" void sub_1417a6e30() {
    DestroySetting<IniSettings>(DAT_1420bae48);
}
