// name: Setting_fOverShoulderDragonAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e38 is the setting "fOverShoulderDragonAddY:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3e38[];

extern "C" void sub_1417909e0() {
    DestroySetting<IniSettings>(fOverShoulderDragonAddY_Camera_Setting);
}
