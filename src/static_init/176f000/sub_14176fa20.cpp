// name: Setting_fEssentialHealthPercentReGain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ab0 is the setting "fEssentialHealthPercentReGain")
#include "types/SettingInit.h"
extern "C" char Setting_fEssentialHealthPercentReGain[];

extern "C" void sub_14176fa20() {
    DestroySetting<GameSettings>(Setting_fEssentialHealthPercentReGain);
}
