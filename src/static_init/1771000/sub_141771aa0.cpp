// name: Setting_fPartialPickEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8c0 is the setting "fPartialPickEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickEasy[];

extern "C" void sub_141771aa0() {
    DestroySetting<GameSettings>(Setting_fPartialPickEasy);
}
