// name: Setting_fPhysicsDamage2Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b28 is the setting "fPhysicsDamage2Damage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b28[];

extern "C" void sub_141768810() {
    DestroySetting<GameSettings>(fPhysicsDamage2Damage_Setting);
}
