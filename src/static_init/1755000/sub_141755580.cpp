// name: Setting_fSandboxSleepStartMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0980 is the setting "fSandboxSleepStartMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0980[];

extern "C" void sub_141755580() {
    DestroySetting<GameSettings>(DAT_1420a0980);
}
