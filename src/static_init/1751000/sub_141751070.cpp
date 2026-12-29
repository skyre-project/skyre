// name: Setting_fActorAlertSoundTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eec8 is the setting "fActorAlertSoundTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eec8[];

extern "C" void sub_141751070() {
    DestroySetting<GameSettings>(fActorAlertSoundTimer_Setting);
}
