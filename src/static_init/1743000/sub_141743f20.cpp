// name: Setting_fTimeSpanSunsetStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6f0 is the setting "fTimeSpanSunsetStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a6f0[];

extern "C" void sub_141743f20() {
    DestroySetting<GameSettings>(fTimeSpanSunsetStart_Setting);
}
