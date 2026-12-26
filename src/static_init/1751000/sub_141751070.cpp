// name: Setting_fActorAlertSoundTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eec8 is the setting "fActorAlertSoundTimer")
#include "types/SettingInit.h"
extern "C" char off_14209EEC8[];

extern "C" void sub_141751070() {
    DestroySetting<GameSettings>(off_14209EEC8);
}
