// name: Setting_fCombatAdvanceLastDamagedThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cb8 is the setting "fCombatAdvanceLastDamagedThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1cb8[];

extern "C" void sub_141758820() {
    DestroySetting<GameSettings>(fCombatAdvanceLastDamagedThreshold_Setting);
}
