// name: Setting_fSandboxMealDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a70 is the setting "fSandboxMealDurationMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0a70[];

extern "C" void sub_141755440() {
    DestroySetting<GameSettings>(fSandboxMealDurationMin_Setting);
}
