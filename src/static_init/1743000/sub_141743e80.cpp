// name: Setting_fTimeSpanSunriseStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5d0 is the setting "fTimeSpanSunriseStart")
#include "types/SettingInit.h"
extern "C" char DAT_14207a5d0[];

extern "C" void sub_141743e80() {
    DestroySetting<GameSettings>(DAT_14207a5d0);
}
