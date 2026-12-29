// name: Setting_fCombatAimLastSeenLocationTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30b0 is the setting "fCombatAimLastSeenLocationTimeLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a30b0[];

extern "C" void sub_141758a50() {
    DestroySetting<GameSettings>(fCombatAimLastSeenLocationTimeLimit_Setting);
}
