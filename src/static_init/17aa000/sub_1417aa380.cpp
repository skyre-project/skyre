// name: Setting_fBookLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbca8 is the setting "fBookLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbca8[];

extern "C" void sub_1417aa380() {
    DestroySetting<IniSettings>(DAT_1420bbca8);
}
