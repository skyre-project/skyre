// name: Setting_fBookLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcc0 is the setting "fBookLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbcc0[];

extern "C" void sub_1417aa330() {
    DestroySetting<IniSettings>(fBookLightDiffuseColorB_Interface_Setting);
}
