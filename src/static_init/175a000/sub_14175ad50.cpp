// name: Setting_fCombatCoverWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2678 is the setting "fCombatCoverWaitTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2678[];

extern "C" void sub_14175ad50() {
    DestroySetting<GameSettings>(fCombatCoverWaitTimeMax_Setting);
}
