// name: Setting_fBookLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc48 is the setting "fBookLightX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc48[];

extern "C" void sub_1417aa4c0() {
    DestroySetting<IniSettings>(DAT_1420bbc48);
}
