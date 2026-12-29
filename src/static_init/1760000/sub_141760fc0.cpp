// name: Setting_fCombatThreatViewCone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3758 is the setting "fCombatThreatViewCone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3758[];

extern "C" void sub_141760fc0() {
    DestroySetting<GameSettings>(fCombatThreatViewCone_Setting);
}
