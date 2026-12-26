// name: Setting_fDeathSoundMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c18 is the setting "fDeathSoundMaxDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fDeathSoundMaxDistance[];

extern "C" void sub_14176f070() {
    DestroySetting<GameSettings>(Setting_fDeathSoundMaxDistance);
}
