// name: Setting_fJumpHeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8958 is the setting "fJumpHeightMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8958[];

extern "C" void sub_1417709c0() {
    DestroySetting<GameSettings>(DAT_1420a8958);
}
