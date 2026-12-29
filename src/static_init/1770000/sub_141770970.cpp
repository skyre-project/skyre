// name: Setting_fJumpFallVelocityMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88f8 is the setting "fJumpFallVelocityMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a88f8[];

extern "C" void sub_141770970() {
    DestroySetting<GameSettings>(fJumpFallVelocityMin_Setting);
}
