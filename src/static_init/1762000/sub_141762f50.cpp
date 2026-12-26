// name: Setting_fBowDrawTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7410 is the setting "fBowDrawTime")
#include "types/SettingInit.h"
extern "C" char Setting_fBowDrawTime[];

extern "C" void sub_141762f50() {
    DestroySetting<GameSettings>(Setting_fBowDrawTime);
}
