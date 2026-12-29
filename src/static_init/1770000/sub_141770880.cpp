// name: Setting_fJumpFallRiderMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8940 is the setting "fJumpFallRiderMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8940[];

extern "C" void sub_141770880() {
    DestroySetting<GameSettings>(fJumpFallRiderMult_Setting);
}
