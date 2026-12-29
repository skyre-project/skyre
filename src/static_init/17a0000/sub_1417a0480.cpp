// name: Setting_bEnableHavokHit_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8ba0 is the setting "bEnableHavokHit:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8ba0[];

extern "C" void sub_1417a0480() {
    DestroySetting<IniSettings>(bEnableHavokHit_Animation_Setting);
}
