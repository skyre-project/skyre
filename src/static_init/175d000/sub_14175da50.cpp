// name: Setting_fCombatMagicBuffDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a98 is the setting "fCombatMagicBuffDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2a98[];

extern "C" void sub_14175da50() {
    DestroySetting<GameSettings>(fCombatMagicBuffDuration_Setting);
}
