// name: Setting_fOverShoulderDragonPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3e20 is the setting "fOverShoulderDragonPosZ:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3e20[];

extern "C" void sub_141790a80() {
    DestroySetting<IniSettings>(fOverShoulderDragonPosZ_Camera_Setting);
}
