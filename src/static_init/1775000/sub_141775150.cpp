// name: Setting_fZKeySpringDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa008 is the setting "fZKeySpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeySpringDamping[];

extern "C" void sub_141775150() {
    DestroySetting<GameSettings>(Setting_fZKeySpringDamping);
}
