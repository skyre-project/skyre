// name: Setting_fCombatConfidenceModifierMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51d8 is the setting "fCombatConfidenceModifierMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51d8[];

extern "C" void sub_141763450() {
    DestroySetting<GameSettings>(fCombatConfidenceModifierMax_Setting);
}
