// name: Setting_fCombatDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71e8 is the setting "fCombatDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a71e8[];

extern "C" void sub_141764120() {
    DestroySetting<GameSettings>(fCombatDistance_Setting);
}
