// name: Setting_fJumpFallHeightMinNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88b0 is the setting "fJumpFallHeightMinNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a88b0[];

extern "C" void sub_141770790() {
    DestroySetting<GameSettings>(fJumpFallHeightMinNPC_Setting);
}
