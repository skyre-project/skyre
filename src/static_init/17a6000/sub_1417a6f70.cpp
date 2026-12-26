// name: Setting_fInventory3DItemZoomZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae30 is the setting "fInventory3DItemZoomZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bae30[];

extern "C" void sub_1417a6f70() {
    DestroySetting<IniSettings>(DAT_1420bae30);
}
