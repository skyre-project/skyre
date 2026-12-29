// name: Setting_fSandboxDurationMultSleeping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ad0 is the setting "fSandboxDurationMultSleeping")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ad0[];

extern "C" void sub_141754fe0() {
    DestroySetting<GameSettings>(fSandboxDurationMultSleeping_Setting);
}
