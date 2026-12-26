// name: Setting_fCombatDetectionFleeingLostRemoveTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3968 is the setting "fCombatDetectionFleeingLostRemoveTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3968[];

extern "C" void sub_14175ae40() {
    DestroySetting<GameSettings>(DAT_1420a3968);
}
