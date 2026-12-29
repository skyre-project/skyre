// name: Setting_sNoSleepHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3c0 is the setting "sNoSleepHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3c0[];

extern "C" void sub_141782df0() {
    DestroySetting<GameSettings>(sNoSleepHostileActorsNear_Setting);
}
