// name: Setting_fSandboxDurationMultEatStanding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b30 is the setting "fSandboxDurationMultEatStanding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b30[];

extern "C" void sub_141754ea0() {
    DestroySetting<GameSettings>(fSandboxDurationMultEatStanding_Setting);
}
