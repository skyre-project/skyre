// name: Setting_fSweetSpotVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa800 is the setting "fSweetSpotVeryEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotVeryEasy[];

extern "C" void sub_141774700() {
    DestroySetting<GameSettings>(Setting_fSweetSpotVeryEasy);
}
