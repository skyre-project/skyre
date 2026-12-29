// name: Setting_fCombatCircleMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e50 is the setting "fCombatCircleMinDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e50[];

extern "C" void sub_14175a3f0() {
    DestroySetting<GameSettings>(fCombatCircleMinDistanceMult_Setting);
}
