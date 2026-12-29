// name: Setting_fCombatOptimalRangeMaxBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f88 is the setting "fCombatOptimalRangeMaxBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1f88[];

extern "C" void sub_14175e9f0() {
    DestroySetting<GameSettings>(fCombatOptimalRangeMaxBufferDistance_Setting);
}
