// name: Setting_fOverShoulderCombatPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba628 is the setting "fOverShoulderCombatPosX:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba628[];

extern "C" void sub_1417a4270() {
    DestroySetting<IniSettings>(fOverShoulderCombatPosX_Camera_Setting);
}
