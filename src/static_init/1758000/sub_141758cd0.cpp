// name: Setting_fCombatAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15b0 is the setting "fCombatAnticipateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a15b0[];

extern "C" void sub_141758cd0() {
    DestroySetting<GameSettings>(fCombatAnticipateTime_Setting);
}
