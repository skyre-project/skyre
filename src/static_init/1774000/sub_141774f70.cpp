// name: Setting_fZKeyMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa050 is the setting "fZKeyMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForce[];

extern "C" void sub_141774f70() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxForce);
}
