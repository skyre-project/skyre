// name: Setting_fLockResetSixaxisWiggleRoom_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0f8 is the setting "fLockResetSixaxisWiggleRoom:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb0f8[];

extern "C" void sub_1417a7990() {
    DestroySetting<IniSettings>(fLockResetSixaxisWiggleRoom_Controls_Setting);
}
