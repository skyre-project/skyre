// name: Setting_fCombatMagicReanimateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f48 is the setting "fCombatMagicReanimateDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2f48[];

extern "C" void sub_14175e220() {
    DestroySetting<GameSettings>(fCombatMagicReanimateDistance_Setting);
}
