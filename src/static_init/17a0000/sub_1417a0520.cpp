// name: Setting_fHavokHitImpulseMult_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b88 is the setting "fHavokHitImpulseMult:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8b88[];

extern "C" void sub_1417a0520() {
    DestroySetting<IniSettings>(fHavokHitImpulseMult_Animation_Setting);
}
