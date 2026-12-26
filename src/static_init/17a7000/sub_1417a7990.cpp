// name: Setting_fLockResetSixaxisWiggleRoom_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0f8 is the setting "fLockResetSixaxisWiggleRoom:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb0f8[];

extern "C" void sub_1417a7990() {
    DestroySetting<IniSettings>(DAT_1420bb0f8);
}
