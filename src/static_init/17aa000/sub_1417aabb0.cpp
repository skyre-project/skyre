// name: Setting_fLockpickLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc260 is the setting "fLockpickLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc260[];

extern "C" void sub_1417aabb0() {
    DestroySetting<IniSettings>(fLockpickLightDiffuseColorG_Interface_Setting);
}
