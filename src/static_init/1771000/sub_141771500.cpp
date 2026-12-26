// name: Setting_fMoveSprintMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4b8 is the setting "fMoveSprintMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa4b8[];

extern "C" void sub_141771500() {
    DestroySetting<GameSettings>(DAT_1420aa4b8);
}
