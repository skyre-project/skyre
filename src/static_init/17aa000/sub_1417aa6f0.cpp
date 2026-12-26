// name: Setting_fInventoryLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc18 is the setting "fInventoryLight2Radius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc18[];

extern "C" void sub_1417aa6f0() {
    DestroySetting<IniSettings>(DAT_1420bbc18);
}
