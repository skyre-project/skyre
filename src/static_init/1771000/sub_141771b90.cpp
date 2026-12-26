// name: Setting_fPartialPickVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa908 is the setting "fPartialPickVeryHard")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickVeryHard[];

extern "C" void sub_141771b90() {
    DestroySetting<GameSettings>(Setting_fPartialPickVeryHard);
}
