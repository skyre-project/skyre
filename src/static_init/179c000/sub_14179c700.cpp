// name: Setting_fTargetLockXYRange_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7608 is the setting "fTargetLockXYRange:Gameplay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7608[];

extern "C" void sub_14179c700() {
    DestroySetting<IniSettings>(fTargetLockXYRange_Gameplay_Setting);
}
