// name: Setting_fUIPlayerSceneLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbea0 is the setting "fUIPlayerSceneLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbea0[];

extern "C" void sub_1417ab3d0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightDiffuseColorG_Interface_Setting);
}
