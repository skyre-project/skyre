// name: Setting_sTimeSpanMidnight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a768 is the setting "sTimeSpanMidnight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a768[];

extern "C" void sub_141744e70() {
    DestroySetting<GameSettings>(sTimeSpanMidnight_Setting);
}
