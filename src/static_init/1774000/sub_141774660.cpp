// name: Setting_fSweetSpotEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa818 is the setting "fSweetSpotEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotEasy[];

extern "C" void sub_141774660() {
    DestroySetting<GameSettings>(Setting_fSweetSpotEasy);
}
