// name: Setting_fBookLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcc0 is the setting "fBookLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbcc0[];

extern "C" void sub_1417aa330() {
    DestroySetting<IniSettings>(DAT_1420bbcc0);
}
