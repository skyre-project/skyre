// name: Setting_fJumpFallHeightExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8880 is the setting "fJumpFallHeightExponent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8880[];

extern "C" void sub_1417706a0() {
    DestroySetting<GameSettings>(fJumpFallHeightExponent_Setting);
}
