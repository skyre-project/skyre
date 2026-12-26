// name: Setting_bSixaxisAimingRespectsFOV_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8908 is the setting "bSixaxisAimingRespectsFOV:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bSixaxisAimingRespectsFOV_Controls[];

extern "C" void sub_14179e660() {
    DestroySetting<IniSettings>(Setting_bSixaxisAimingRespectsFOV_Controls);
}
