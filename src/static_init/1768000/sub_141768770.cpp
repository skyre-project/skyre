// name: Setting_fPhysicsDamage1Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b10 is the setting "fPhysicsDamage1Damage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b10[];

extern "C" void sub_141768770() {
    DestroySetting<GameSettings>(fPhysicsDamage1Damage_Setting);
}
