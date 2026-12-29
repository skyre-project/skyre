// name: Setting_fInventoryLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbe8 is the setting "fInventoryLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbbe8[];

extern "C" void sub_1417aa600() {
    DestroySetting<IniSettings>(fInventoryLight2DiffuseColorG_Interface_Setting);
}
