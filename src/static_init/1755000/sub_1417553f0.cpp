// name: Setting_fSandboxMealDurationMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a88 is the setting "fSandboxMealDurationMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0a88[];

extern "C" void sub_1417553f0() {
    DestroySetting<GameSettings>(fSandboxMealDurationMax_Setting);
}
