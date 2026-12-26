// name: Setting_fJumpMoveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89b8 is the setting "fJumpMoveMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a89b8[];

extern "C" void sub_141770a60() {
    DestroySetting<GameSettings>(DAT_1420a89b8);
}
