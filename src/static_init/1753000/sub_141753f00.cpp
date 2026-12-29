// name: Setting_fMinSandboxRescanSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0920 is the setting "fMinSandboxRescanSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0920[];

extern "C" void sub_141753f00() {
    DestroySetting<GameSettings>(fMinSandboxRescanSeconds_Setting);
}
