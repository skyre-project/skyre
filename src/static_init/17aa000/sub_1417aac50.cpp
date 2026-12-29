// name: Setting_fLockpickLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2a8 is the setting "fLockpickLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc2a8[];

extern "C" void sub_1417aac50() {
    DestroySetting<IniSettings>(fLockpickLightDimmerValue_Interface_Setting);
}
