// name: Setting_fLockpickLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc230 is the setting "fLockpickLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc230[];

extern "C" void sub_1417aad90() {
    DestroySetting<IniSettings>(fLockpickLightZ_Interface_Setting);
}
