// name: Setting_fFleeIsSafeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04d0 is the setting "fFleeIsSafeTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a04d0[];

extern "C" void sub_141752dd0() {
    DestroySetting<GameSettings>(DAT_1420a04d0);
}
