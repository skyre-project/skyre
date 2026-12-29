// name: Setting_fCombatDetectionLostCheckNoticedDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3950 is the setting "fCombatDetectionLostCheckNoticedDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3950[];

extern "C" void sub_14175ae90() {
    DestroySetting<GameSettings>(fCombatDetectionLostCheckNoticedDistance_Setting);
}
