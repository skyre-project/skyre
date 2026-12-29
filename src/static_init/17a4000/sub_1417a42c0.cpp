// name: Setting_fOverShoulderCombatPosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba640 is the setting "fOverShoulderCombatPosZ:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba640[];

extern "C" void sub_1417a42c0() {
    DestroySetting<IniSettings>(fOverShoulderCombatPosZ_Camera_Setting);
}
