// name: Setting_fUIPlayerSceneLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbeb8 is the setting "fUIPlayerSceneLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbeb8[];

extern "C" void sub_1417ab380() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightDiffuseColorB_Interface_Setting);
}
