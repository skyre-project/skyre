// name: Setting_fLockpickLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc200 is the setting "fLockpickLightX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc200[];

extern "C" void sub_1417aacf0() {
    DestroySetting<IniSettings>(DAT_1420bc200);
}
