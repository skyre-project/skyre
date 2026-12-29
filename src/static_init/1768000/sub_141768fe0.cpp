// name: Setting_fProjectileDefaultTracerRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74b8 is the setting "fProjectileDefaultTracerRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74b8[];

extern "C" void sub_141768fe0() {
    DestroySetting<GameSettings>(fProjectileDefaultTracerRange_Setting);
}
