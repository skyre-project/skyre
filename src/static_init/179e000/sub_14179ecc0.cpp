// name: Setting_fHorseHeadingMovementMult_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8620 is the setting "fHorseHeadingMovementMult:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8620[];

extern "C" void sub_14179ecc0() {
    DestroySetting<IniSettings>(fHorseHeadingMovementMult_Controls_Setting);
}
