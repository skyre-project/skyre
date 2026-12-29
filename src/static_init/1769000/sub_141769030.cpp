// name: Setting_fProjectileDeflectionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4938 is the setting "fProjectileDeflectionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4938[];

extern "C" void sub_141769030() {
    DestroySetting<GameSettings>(fProjectileDeflectionTime_Setting);
}
