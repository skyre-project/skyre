// name: Setting_fBookLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcd8 is the setting "fBookLightRadius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbcd8[];

extern "C" void sub_1417aa470() {
    DestroySetting<IniSettings>(DAT_1420bbcd8);
}
