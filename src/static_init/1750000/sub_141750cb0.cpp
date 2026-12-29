// name: Setting_fAISpectatorThreatDistRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0230 is the setting "fAISpectatorThreatDistRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0230[];

extern "C" void sub_141750cb0() {
    DestroySetting<GameSettings>(fAISpectatorThreatDistRanged_Setting);
}
