// name: Setting_fInventory3DItemZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bade8 is the setting "fInventory3DItemZoomSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bade8[];

extern "C" void sub_1417a6e80() {
    DestroySetting<IniSettings>(fInventory3DItemZoomSpeed_Interface_Setting);
}
