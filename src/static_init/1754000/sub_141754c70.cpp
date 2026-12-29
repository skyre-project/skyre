// name: Setting_fSandboxBreakfastMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09e0 is the setting "fSandboxBreakfastMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a09e0[];

extern "C" void sub_141754c70() {
    DestroySetting<GameSettings>(fSandboxBreakfastMin_Setting);
}
