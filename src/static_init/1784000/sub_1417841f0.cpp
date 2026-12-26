// name: Setting_sPotionCreationFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b00b0 is the setting "sPotionCreationFailed")
#include "types/SettingInit.h"
extern "C" char Setting_sPotionCreationFailed[];

extern "C" void sub_1417841f0() {
    DestroySetting<GameSettings>(Setting_sPotionCreationFailed);
}
