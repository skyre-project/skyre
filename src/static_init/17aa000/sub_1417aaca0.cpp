// name: Setting_fLockpickLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc290 is the setting "fLockpickLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc290[];

extern "C" void sub_1417aaca0() {
    DestroySetting<IniSettings>(fLockpickLightRadius_Interface_Setting);
}
