// name: Setting_fZKeyMaxContactDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0e0 is the setting "fZKeyMaxContactDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxContactDistance[];

extern "C" void sub_141774ed0() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxContactDistance);
}
