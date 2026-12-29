// name: Setting_fLockpickLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc218 is the setting "fLockpickLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc218[];

extern "C" void sub_1417aad40() {
    DestroySetting<IniSettings>(fLockpickLightY_Interface_Setting);
}
