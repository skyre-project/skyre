// name: Setting_fSandboxSleepDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09b0 is the setting "fSandboxSleepDurationMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a09b0[];

extern "C" void sub_1417554e0() {
    DestroySetting<GameSettings>(fSandboxSleepDurationMin_Setting);
}
