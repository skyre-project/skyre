// name: Setting_fProjectileMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63a8 is the setting "fProjectileMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63a8[];

extern "C" void sub_1417692b0() {
    DestroySetting<GameSettings>(fProjectileMaxDistance_Setting);
}
