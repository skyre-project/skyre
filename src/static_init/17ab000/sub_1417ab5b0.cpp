// name: Setting_fUIPlayerSceneLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe70 is the setting "fUIPlayerSceneLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe70[];

extern "C" void sub_1417ab5b0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightZ_Interface_Setting);
}
