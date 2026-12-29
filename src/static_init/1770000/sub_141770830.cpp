// name: Setting_fJumpFallHeightMultNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88e0 is the setting "fJumpFallHeightMultNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a88e0[];

extern "C" void sub_141770830() {
    DestroySetting<GameSettings>(fJumpFallHeightMultNPC_Setting);
}
