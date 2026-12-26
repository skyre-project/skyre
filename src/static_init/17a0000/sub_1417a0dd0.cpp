// name: Setting_fVATSLightAngle_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9548 is the setting "fVATSLightAngle:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9548[];

extern "C" void sub_1417a0dd0() {
    DestroySetting<IniSettings>(DAT_1420b9548);
}
