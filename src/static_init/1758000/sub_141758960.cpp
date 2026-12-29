// name: Setting_fCombatAdvancePathRetryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cd0 is the setting "fCombatAdvancePathRetryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1cd0[];

extern "C" void sub_141758960() {
    DestroySetting<GameSettings>(fCombatAdvancePathRetryTime_Setting);
}
