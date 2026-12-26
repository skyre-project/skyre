// name: Setting_fSandboxEnergyMultEatStanding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bf0 is the setting "fSandboxEnergyMultEatStanding")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0bf0[];

extern "C" void sub_141755170() {
    DestroySetting<GameSettings>(DAT_1420a0bf0);
}
