// name: Setting_sMonthJuly_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2b8 is the setting "sMonthJuly")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2b8[];

extern "C" void sub_141744880() {
    DestroySetting<GameSettings>(sMonthJuly_Setting);
}
