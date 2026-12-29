// name: Setting_fCombatOptimalRangeMinBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f70 is the setting "fCombatOptimalRangeMinBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1f70[];

extern "C" void sub_14175ea40() {
    DestroySetting<GameSettings>(fCombatOptimalRangeMinBufferDistance_Setting);
}
