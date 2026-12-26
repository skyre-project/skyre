// name: Setting_fInventoryLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbe8 is the setting "fInventoryLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbbe8[];

extern "C" void sub_1417aa600() {
    DestroySetting<IniSettings>(DAT_1420bbbe8);
}
