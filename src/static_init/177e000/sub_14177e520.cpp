// name: Setting_sDiscoveredEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00c8 is the setting "sDiscoveredEffects")
#include "types/SettingInit.h"
extern "C" char Setting_sDiscoveredEffects[];

extern "C" void sub_14177e520() {
    DestroySetting<GameSettings>(Setting_sDiscoveredEffects);
}
