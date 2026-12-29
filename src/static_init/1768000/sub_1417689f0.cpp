// name: Setting_fPhysicsDamageSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b70 is the setting "fPhysicsDamageSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b70[];

extern "C" void sub_1417689f0() {
    DestroySetting<GameSettings>(fPhysicsDamageSpeedMult_Setting);
}
