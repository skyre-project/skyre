// name: Setting_fmodifiedTargetAttackRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3440 is the setting "fmodifiedTargetAttackRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3440[];

extern "C" void sub_14175cfb0() {
    DestroySetting<GameSettings>(DAT_1420a3440);
}
