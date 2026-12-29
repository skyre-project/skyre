// name: Setting_fCombatCircleViewConeAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e38 is the setting "fCombatCircleViewConeAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e38[];

extern "C" void sub_14175a4e0() {
    DestroySetting<GameSettings>(fCombatCircleViewConeAngle_Setting);
}
