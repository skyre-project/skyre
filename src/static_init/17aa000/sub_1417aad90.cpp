// name: Setting_fLockpickLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc230 is the setting "fLockpickLightZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc230[];

extern "C" void sub_1417aad90() {
    DestroySetting<IniSettings>(DAT_1420bc230);
}
