// name: Setting_fJumpMoveBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89a0 is the setting "fJumpMoveBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a89a0[];

extern "C" void sub_141770a10() {
    DestroySetting<GameSettings>(DAT_1420a89a0);
}
