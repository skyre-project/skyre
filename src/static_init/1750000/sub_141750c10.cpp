// name: Setting_fAISpectatorThreatDistMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0218 is the setting "fAISpectatorThreatDistMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0218[];

extern "C" void sub_141750c10() {
    DestroySetting<GameSettings>(fAISpectatorThreatDistMelee_Setting);
}
