// name: Setting_fInventory3DItemZoomX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae00 is the setting "fInventory3DItemZoomX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bae00[];

extern "C" void sub_1417a6ed0() {
    DestroySetting<IniSettings>(fInventory3DItemZoomX_Interface_Setting);
}
