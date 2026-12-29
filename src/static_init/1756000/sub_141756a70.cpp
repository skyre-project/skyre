// name: Setting_iAIMaxSocialDistanceToTriggerEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f918 is the setting "iAIMaxSocialDistanceToTriggerEvent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f918[];

extern "C" void sub_141756a70() {
    DestroySetting<GameSettings>(iAIMaxSocialDistanceToTriggerEvent_Setting);
}
