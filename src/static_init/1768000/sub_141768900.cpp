// name: Setting_fPhysicsDamage3Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6af8 is the setting "fPhysicsDamage3Mass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6af8[];

extern "C" void sub_141768900() {
    DestroySetting<GameSettings>(fPhysicsDamage3Mass_Setting);
}
