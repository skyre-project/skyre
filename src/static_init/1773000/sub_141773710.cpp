// name: Setting_fRumbleBlockTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9798 is the setting "fRumbleBlockTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9798[];

extern "C" void sub_141773710() {
    DestroySetting<GameSettings>(fRumbleBlockTime_Setting);
}
