// name: Setting_fZKeyObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa038 is the setting "fZKeyObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyObjectDamping[];

extern "C" void sub_141775100() {
    DestroySetting<GameSettings>(Setting_fZKeyObjectDamping);
}
