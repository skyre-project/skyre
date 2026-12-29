// name: Setting_bHumanoidFootIKEnable_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6bc0 is the setting "bHumanoidFootIKEnable:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6bc0[];

extern "C" void sub_1417985b0() {
    DestroySetting<IniSettings>(bHumanoidFootIKEnable_Animation_Setting);
}
