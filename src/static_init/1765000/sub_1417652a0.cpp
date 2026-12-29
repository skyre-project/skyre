// name: Setting_fCombatSpeakHitThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d90 is the setting "fCombatSpeakHitThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d90[];

extern "C" void sub_1417652a0() {
    DestroySetting<GameSettings>(fCombatSpeakHitThreshold_Setting);
}
