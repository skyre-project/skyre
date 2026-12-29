// name: Setting_fCombatCoverCheckCoverHeightOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24f8 is the setting "fCombatCoverCheckCoverHeightOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a24f8[];

extern "C" void sub_14175a7b0() {
    DestroySetting<GameSettings>(fCombatCoverCheckCoverHeightOffset_Setting);
}
