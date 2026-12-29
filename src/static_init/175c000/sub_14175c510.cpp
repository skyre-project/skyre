// name: Setting_fCombatFleeAllyRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3518 is the setting "fCombatFleeAllyRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3518[];

extern "C" void sub_14175c510() {
    DestroySetting<GameSettings>(fCombatFleeAllyRadius_Setting);
}
