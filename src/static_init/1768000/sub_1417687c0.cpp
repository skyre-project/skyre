// name: Setting_fPhysicsDamage1Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ac8 is the setting "fPhysicsDamage1Mass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ac8[];

extern "C" void sub_1417687c0() {
    DestroySetting<GameSettings>(fPhysicsDamage1Mass_Setting);
}
