// name: Setting_fExplosionKnockStateExplodeDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c30 is the setting "fExplosionKnockStateExplodeDownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c30[];

extern "C" void sub_14176fc00() {
    DestroySetting<GameSettings>(fExplosionKnockStateExplodeDownTime_Setting);
}
