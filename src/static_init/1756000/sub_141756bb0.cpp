// name: Setting_iAISocialDistanceToTriggerEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f900 is the setting "iAISocialDistanceToTriggerEvent")
#include "types/SettingInit.h"
extern "C" char DAT_14209f900[];

extern "C" void sub_141756bb0() {
    DestroySetting<GameSettings>(DAT_14209f900);
}
