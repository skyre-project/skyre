// name: Setting_fPhysicsDamageSpeedBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b58 is the setting "fPhysicsDamageSpeedBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b58[];

extern "C" void sub_141768950() {
    DestroySetting<GameSettings>(fPhysicsDamageSpeedBase_Setting);
}
