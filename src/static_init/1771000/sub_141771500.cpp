// name: Setting_fMoveSprintMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4b8 is the setting "fMoveSprintMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa4b8[];

extern "C" void sub_141771500() {
    DestroySetting<GameSettings>(fMoveSprintMult_Setting);
}
