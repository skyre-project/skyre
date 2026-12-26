// name: Setting_fUIPlayerSceneLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbea0 is the setting "fUIPlayerSceneLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbea0[];

extern "C" void sub_1417ab3d0() {
    DestroySetting<IniSettings>(DAT_1420bbea0);
}
