// name: Setting_sTimeSpanMorning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a600 is the setting "sTimeSpanMorning")
#include "types/SettingInit.h"
extern "C" char DAT_14207a600[];

extern "C" void sub_141744ec0() {
    DestroySetting<GameSettings>(DAT_14207a600);
}
