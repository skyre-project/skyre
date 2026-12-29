// name: Setting_fSandboxEnergyMultIdleMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bc0 is the setting "fSandboxEnergyMultIdleMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0bc0[];

extern "C" void sub_141755210() {
    DestroySetting<GameSettings>(fSandboxEnergyMultIdleMarker_Setting);
}
