// name: Setting_fInventoryLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc18 is the setting "fInventoryLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc18[];

extern "C" void sub_1417aa6f0() {
    DestroySetting<IniSettings>(fInventoryLight2Radius_Interface_Setting);
}
