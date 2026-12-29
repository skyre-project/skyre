// name: Setting_sTimeSpanNight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a720 is the setting "sTimeSpanNight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a720[];

extern "C" void sub_141744f10() {
    DestroySetting<GameSettings>(sTimeSpanNight_Setting);
}
