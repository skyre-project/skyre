// name: Setting_fLockTurnSixaxisMinThreshhold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0e0 is the setting "fLockTurnSixaxisMinThreshhold:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb0e0[];

extern "C" void sub_1417a7ad0() {
    DestroySetting<IniSettings>(DAT_1420bb0e0);
}
