// name: Setting_fPartialPickVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8a8 is the setting "fPartialPickVeryEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickVeryEasy[];

extern "C" void sub_141771b40() {
    DestroySetting<GameSettings>(Setting_fPartialPickVeryEasy);
}
