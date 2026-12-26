// name: Setting_fSweetSpotVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa860 is the setting "fSweetSpotVeryHard")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotVeryHard[];

extern "C" void sub_141774750() {
    DestroySetting<GameSettings>(Setting_fSweetSpotVeryHard);
}
