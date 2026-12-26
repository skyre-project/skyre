// name: Setting_bFreezeDirectionOnLargeDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8120 is the setting "bFreezeDirectionOnLargeDelta:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8120[];

extern "C" void sub_14179db10() {
    DestroySetting<IniSettings>(DAT_1420b8120);
}
