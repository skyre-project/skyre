// name: Setting_bAnimInterpEnable_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b90 is the setting "bAnimInterpEnable:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b90[];

extern "C" void sub_1417982e0() {
    DestroySetting<IniSettings>(bAnimInterpEnable_Animation_Setting);
}
