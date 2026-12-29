// name: Setting_fCombatCoverCheckCoverHeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2510 is the setting "fCombatCoverCheckCoverHeightMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2510[];

extern "C" void sub_14175a760() {
    DestroySetting<GameSettings>(fCombatCoverCheckCoverHeightMin_Setting);
}
