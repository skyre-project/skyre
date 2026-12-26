// name: Setting_fBookLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc60 is the setting "fBookLightY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbc60[];

extern "C" void sub_1417aa510() {
    DestroySetting<IniSettings>(DAT_1420bbc60);
}
