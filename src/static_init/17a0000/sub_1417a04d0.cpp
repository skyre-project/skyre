// name: Setting_fHavokHitTimeSec_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b58 is the setting "fHavokHitTimeSec:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8b58[];

extern "C" void sub_1417a04d0() {
    DestroySetting<IniSettings>(DAT_1420b8b58);
}
