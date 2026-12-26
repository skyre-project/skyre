// name: Setting_fPartialPickAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8d8 is the setting "fPartialPickAverage")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickAverage[];

extern "C" void sub_141771a50() {
    DestroySetting<GameSettings>(Setting_fPartialPickAverage);
}
