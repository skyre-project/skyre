// name: Setting_fTimeSpanSunsetStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6f0 is the setting "fTimeSpanSunsetStart")
#include "types/SettingInit.h"
extern "C" char DAT_14207a6f0[];

extern "C" void sub_141743f20() {
    DestroySetting<GameSettings>(DAT_14207a6f0);
}
