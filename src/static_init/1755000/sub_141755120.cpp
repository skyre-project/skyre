// name: Setting_fSandboxEnergyMultEatSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bd8 is the setting "fSandboxEnergyMultEatSitting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0bd8[];

extern "C" void sub_141755120() {
    DestroySetting<GameSettings>(fSandboxEnergyMultEatSitting_Setting);
}
