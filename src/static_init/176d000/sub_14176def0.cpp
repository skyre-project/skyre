// name: Setting_fActorSwimBreathDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c10 is the setting "fActorSwimBreathDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8c10[];

extern "C" void sub_14176def0() {
    DestroySetting<GameSettings>(fActorSwimBreathDamage_Setting);
}
