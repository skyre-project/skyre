// name: Setting_fLockpickLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc278 is the setting "fLockpickLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc278[];

extern "C" void sub_1417aab60() {
    DestroySetting<IniSettings>(fLockpickLightDiffuseColorB_Interface_Setting);
}
