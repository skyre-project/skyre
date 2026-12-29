// name: Setting_fPhysicsDamage2Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ae0 is the setting "fPhysicsDamage2Mass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ae0[];

extern "C" void sub_141768860() {
    DestroySetting<GameSettings>(fPhysicsDamage2Mass_Setting);
}
