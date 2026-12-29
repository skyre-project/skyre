// name: Setting_fSandboxDinnerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a40 is the setting "fSandboxDinnerMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0a40[];

extern "C" void sub_141754db0() {
    DestroySetting<GameSettings>(fSandboxDinnerMin_Setting);
}
