// name: Setting_sMonthFebruary_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a240 is the setting "sMonthFebruary")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a240[];

extern "C" void sub_1417447e0() {
    DestroySetting<GameSettings>(sMonthFebruary_Setting);
}
