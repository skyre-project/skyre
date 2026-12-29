// name: Setting_fCombatCoverMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a88 is the setting "fCombatCoverMaxRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a88[];

extern "C" void sub_1417634f0() {
    DestroySetting<GameSettings>(fCombatCoverMaxRangeMult_Setting);
}
