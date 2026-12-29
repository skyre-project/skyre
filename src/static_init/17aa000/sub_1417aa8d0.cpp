// name: Setting_fInventoryMenuLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb88 is the setting "fInventoryMenuLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbb88[];

extern "C" void sub_1417aa8d0() {
    DestroySetting<IniSettings>(fInventoryMenuLight2X_Interface_Setting);
}
