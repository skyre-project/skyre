// name: Setting_fDamagePCSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7020 is the setting "fDamagePCSkillMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7020[];

extern "C" void sub_141765f20() {
    DestroySetting<GameSettings>(DAT_1420a7020);
}
