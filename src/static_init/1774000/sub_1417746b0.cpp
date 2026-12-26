// name: Setting_fSweetSpotHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa848 is the setting "fSweetSpotHard")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotHard[];

extern "C" void sub_1417746b0() {
    DestroySetting<GameSettings>(Setting_fSweetSpotHard);
}
