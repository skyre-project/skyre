// name: Setting_fSandboxEnergyMultEatStanding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bf0 is the setting "fSandboxEnergyMultEatStanding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0bf0[];

extern "C" void sub_141755170() {
    DestroySetting<GameSettings>(fSandboxEnergyMultEatStanding_Setting);
}
