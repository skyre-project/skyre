// name: Setting_fSandboxEnergyMultSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b78 is the setting "fSandboxEnergyMultSitting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0b78[];

extern "C" void sub_141755260() {
    DestroySetting<GameSettings>(fSandboxEnergyMultSitting_Setting);
}
