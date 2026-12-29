// name: Setting_fMaxSandboxRescanSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0938 is the setting "fMaxSandboxRescanSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0938[];

extern "C" void sub_141753eb0() {
    DestroySetting<GameSettings>(fMaxSandboxRescanSeconds_Setting);
}
