// name: Setting_bGamepadEnable_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420ccd48 is the setting "bGamepadEnable")
#include "types/SettingInit.h"
extern "C" char DAT_1420ccd48[];

extern "C" void sub_1417b12c0() {
    DestroySetting<IniPrefSettings>(DAT_1420ccd48);
}
