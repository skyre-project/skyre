// name: Setting_fInventory3DItemZoomY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae18 is the setting "fInventory3DItemZoomY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae18[];

extern "C" void sub_1417a6f20() {
    DestroySetting<IniSettings>(DAT_1420bae18);
}
