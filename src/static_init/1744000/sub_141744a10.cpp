// name: Setting_sMonthOctober_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a300 is the setting "sMonthOctober")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a300[];

extern "C" void sub_141744a10() {
    DestroySetting<GameSettings>(sMonthOctober_Setting);
}
