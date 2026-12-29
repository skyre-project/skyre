// name: Setting_fCombatOrbitDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2768 is the setting "fCombatOrbitDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2768[];

extern "C" void sub_14175ea90() {
    DestroySetting<GameSettings>(fCombatOrbitDistance_Setting);
}
