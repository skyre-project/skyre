// name: Setting_fMaxMoveRampDownDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b82f0 is the setting "fMaxMoveRampDownDelta:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b82f0[];

extern "C" void sub_14179f300() {
    DestroySetting<IniSettings>(DAT_1420b82f0);
}
