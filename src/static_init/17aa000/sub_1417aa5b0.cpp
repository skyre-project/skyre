// name: Setting_fInventoryLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc00 is the setting "fInventoryLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc00[];

extern "C" void sub_1417aa5b0() {
    DestroySetting<IniSettings>(DAT_1420bbc00);
}
