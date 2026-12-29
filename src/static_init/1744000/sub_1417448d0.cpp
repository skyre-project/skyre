// name: Setting_sMonthJune_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2a0 is the setting "sMonthJune")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2a0[];

extern "C" void sub_1417448d0() {
    DestroySetting<GameSettings>(sMonthJune_Setting);
}
