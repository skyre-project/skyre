// name: Setting_fLeafAnimDampenDistStart_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67a8 is the setting "fLeafAnimDampenDistStart:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d67a8[];

extern "C" void sub_1417c0f90() {
    DestroySetting<IniPrefSettings>(DAT_1420d67a8);
}
