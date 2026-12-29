// name: Setting_fJumpSwimmingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8970 is the setting "fJumpSwimmingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8970[];

extern "C" void sub_141770ab0() {
    DestroySetting<GameSettings>(fJumpSwimmingMult_Setting);
}
