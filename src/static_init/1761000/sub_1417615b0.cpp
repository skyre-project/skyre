// name: Setting_fAIDodgeDecisionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4488 is the setting "fAIDodgeDecisionBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4488[];

extern "C" void sub_1417615b0() {
    DestroySetting<GameSettings>(fAIDodgeDecisionBase_Setting);
}
