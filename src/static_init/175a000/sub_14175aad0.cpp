// name: Setting_fCombatCoverRangeMinBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2588 is the setting "fCombatCoverRangeMinBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2588[];

extern "C" void sub_14175aad0() {
    DestroySetting<GameSettings>(fCombatCoverRangeMinBufferDistance_Setting);
}
