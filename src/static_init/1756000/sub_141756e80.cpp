// name: Setting_iAttackOnSightViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0800 is the setting "iAttackOnSightViolent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0800[];

extern "C" void sub_141756e80() {
    DestroySetting<GameSettings>(iAttackOnSightViolent_Setting);
}
