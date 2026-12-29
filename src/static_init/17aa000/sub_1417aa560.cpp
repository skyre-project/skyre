// name: Setting_fBookLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc78 is the setting "fBookLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc78[];

extern "C" void sub_1417aa560() {
    DestroySetting<IniSettings>(fBookLightZ_Interface_Setting);
}
