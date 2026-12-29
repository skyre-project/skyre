// name: Setting_fTimeSpanSunsetEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a708 is the setting "fTimeSpanSunsetEnd")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a708[];

extern "C" void sub_141743ed0() {
    DestroySetting<GameSettings>(fTimeSpanSunsetEnd_Setting);
}
