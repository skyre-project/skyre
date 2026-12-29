// name: Setting_fCombatFleeAllyDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34e8 is the setting "fCombatFleeAllyDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a34e8[];

extern "C" void sub_14175c4c0() {
    DestroySetting<GameSettings>(fCombatFleeAllyDistanceMin_Setting);
}
