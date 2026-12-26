// name: Setting_sRSMDirt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af198 is the setting "sRSMDirt")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMDirt[];

extern "C" void sub_141784dd0() {
    DestroySetting<GameSettings>(Setting_sRSMDirt);
}
