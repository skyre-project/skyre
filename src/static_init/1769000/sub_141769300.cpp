// name: Setting_fProjectileReorientTracerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74d0 is the setting "fProjectileReorientTracerMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74d0[];

extern "C" void sub_141769300() {
    DestroySetting<GameSettings>(fProjectileReorientTracerMin_Setting);
}
