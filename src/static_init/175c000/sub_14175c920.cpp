// name: Setting_fCombatFlightEffectiveDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1628 is the setting "fCombatFlightEffectiveDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1628[];

extern "C" void sub_14175c920() {
    DestroySetting<GameSettings>(fCombatFlightEffectiveDistance_Setting);
}
