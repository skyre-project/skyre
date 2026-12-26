// name: Setting_fSandboxSleepDurationMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09c8 is the setting "fSandboxSleepDurationMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a09c8[];

extern "C" void sub_141755490() {
    DestroySetting<GameSettings>(DAT_1420a09c8);
}
