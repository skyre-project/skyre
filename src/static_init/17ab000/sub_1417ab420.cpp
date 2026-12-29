// name: Setting_fUIPlayerSceneLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe88 is the setting "fUIPlayerSceneLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe88[];

extern "C" void sub_1417ab420() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightDiffuseColorR_Interface_Setting);
}
