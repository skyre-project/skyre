// name: Setting_fBookLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc90 is the setting "fBookLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbc90[];

extern "C" void sub_1417aa3d0() {
    DestroySetting<IniSettings>(fBookLightDiffuseColorR_Interface_Setting);
}
