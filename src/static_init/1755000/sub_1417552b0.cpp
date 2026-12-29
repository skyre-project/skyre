// name: Setting_fSandboxEnergyMultSleeping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b90 is the setting "fSandboxEnergyMultSleeping")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b90[];

extern "C" void sub_1417552b0() {
    DestroySetting<GameSettings>(fSandboxEnergyMultSleeping_Setting);
}
