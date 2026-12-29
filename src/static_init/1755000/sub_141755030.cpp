// name: Setting_fSandboxDurationMultWandering_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b48 is the setting "fSandboxDurationMultWandering")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b48[];

extern "C" void sub_141755030() {
    DestroySetting<GameSettings>(fSandboxDurationMultWandering_Setting);
}
