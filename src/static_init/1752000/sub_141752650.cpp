// name: Setting_fDyingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0518 is the setting "fDyingTimer")
#include "types/SettingInit.h"
extern "C" char Setting_fDyingTimer[];

extern "C" void sub_141752650() {
    DestroySetting<GameSettings>(Setting_fDyingTimer);
}
