// name: Setting_fPartialPickHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8f0 is the setting "fPartialPickHard")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickHard[];

extern "C" void sub_141771af0() {
    DestroySetting<GameSettings>(Setting_fPartialPickHard);
}
