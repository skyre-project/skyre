// name: Setting_fUIPlayerSceneLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbee8 is the setting "fUIPlayerSceneLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbee8[];

extern "C" void sub_1417ab470() {
    DestroySetting<IniSettings>(fUIPlayerSceneLightDimmerValue_Interface_Setting);
}
