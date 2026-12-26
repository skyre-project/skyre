// name: Setting_fSandboxEnergyMultFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ba8 is the setting "fSandboxEnergyMultFurniture")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0ba8[];

extern "C" void sub_1417551c0() {
    DestroySetting<GameSettings>(DAT_1420a0ba8);
}
