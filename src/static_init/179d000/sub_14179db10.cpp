// name: Setting_bFreezeDirectionOnLargeDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8120 is the setting "bFreezeDirectionOnLargeDelta:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8120[];

extern "C" void sub_14179db10() {
    DestroySetting<IniSettings>(bFreezeDirectionOnLargeDelta_Controls_Setting);
}
