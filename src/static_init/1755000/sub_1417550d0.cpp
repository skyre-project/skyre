// name: Setting_fSandboxEnergyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b60 is the setting "fSandboxEnergyMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0b60[];

extern "C" void sub_1417550d0() {
    DestroySetting<GameSettings>(DAT_1420a0b60);
}
