// name: Setting_fAISpectatorThreatDistExplosion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0248 is the setting "fAISpectatorThreatDistExplosion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0248[];

extern "C" void sub_141750bc0() {
    DestroySetting<GameSettings>(fAISpectatorThreatDistExplosion_Setting);
}
