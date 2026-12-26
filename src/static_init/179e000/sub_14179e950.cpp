// name: Setting_fDualCastChordTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8890 is the setting "fDualCastChordTime:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8890[];

extern "C" void sub_14179e950() {
    DestroySetting<IniSettings>(DAT_1420b8890);
}
