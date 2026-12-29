// name: Setting_fJumpFallHeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8898 is the setting "fJumpFallHeightMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8898[];

extern "C" void sub_1417707e0() {
    DestroySetting<GameSettings>(fJumpFallHeightMult_Setting);
}
