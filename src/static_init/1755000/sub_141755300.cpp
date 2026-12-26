// name: Setting_fSandboxEnergyMultWandering_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c08 is the setting "fSandboxEnergyMultWandering")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0c08[];

extern "C" void sub_141755300() {
    DestroySetting<GameSettings>(DAT_1420a0c08);
}
