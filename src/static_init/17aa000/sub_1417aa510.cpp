// name: Setting_fBookLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc60 is the setting "fBookLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc60[];

extern "C" void sub_1417aa510() {
    DestroySetting<IniSettings>(fBookLightY_Interface_Setting);
}
