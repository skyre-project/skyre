// name: Setting_fUIPlayerSceneLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe58 is the setting "fUIPlayerSceneLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe58[];

extern "C" void sub_1417ab560() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightY_Interface_Setting);
}
