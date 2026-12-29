// name: Setting_fAISpectatorThreatDistMine_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0260 is the setting "fAISpectatorThreatDistMine")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0260[];

extern "C" void sub_141750c60() {
    DestroySetting<GameSettings>(fAISpectatorThreatDistMine_Setting);
}
