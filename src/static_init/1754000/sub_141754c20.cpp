// name: Setting_fSandboxBreakfastMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09f8 is the setting "fSandboxBreakfastMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a09f8[];

extern "C" void sub_141754c20() {
    DestroySetting<GameSettings>(fSandboxBreakfastMax_Setting);
}
