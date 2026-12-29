// name: Setting_sNoSleepInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3d8 is the setting "sNoSleepInAir")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3d8[];

extern "C" void sub_141782e40() {
    DestroySetting<GameSettings>(sNoSleepInAir_Setting);
}
