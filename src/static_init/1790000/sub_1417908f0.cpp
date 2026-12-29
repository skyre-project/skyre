// name: Setting_fDragonCameraDollyTime_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3ee0 is the setting "fDragonCameraDollyTime:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3ee0[];

extern "C" void sub_1417908f0() {
    DestroySetting<IniSettings>(fDragonCameraDollyTime_Camera_Setting);
}
