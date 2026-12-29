// name: Setting_fGuardPackageAttackRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0860 is the setting "fGuardPackageAttackRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0860[];

extern "C" void sub_141753410() {
    DestroySetting<GameSettings>(fGuardPackageAttackRadiusMult_Setting);
}
