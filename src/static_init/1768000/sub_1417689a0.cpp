// name: Setting_fPhysicsDamageSpeedMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b88 is the setting "fPhysicsDamageSpeedMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b88[];

extern "C" void sub_1417689a0() {
    DestroySetting<GameSettings>(fPhysicsDamageSpeedMin_Setting);
}
