// name: Setting_fSandboxSleepDurationMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09c8 is the setting "fSandboxSleepDurationMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a09c8[];

extern "C" void sub_141755490() {
    DestroySetting<GameSettings>(fSandboxSleepDurationMax_Setting);
}
