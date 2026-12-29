// name: Setting_fJumpFallSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8910 is the setting "fJumpFallSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8910[];

extern "C" void sub_1417708d0() {
    DestroySetting<GameSettings>(fJumpFallSkillBase_Setting);
}
