// name: Setting_fHavokHitImpulseMult_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b88 is the setting "fHavokHitImpulseMult:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8b88[];

extern "C" void sub_1417a0520() {
    DestroySetting<IniSettings>(DAT_1420b8b88);
}
