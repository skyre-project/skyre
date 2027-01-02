// name: Setting_fCombatCoverWaitLookOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2690 is the setting "fCombatCoverWaitLookOffsetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char DAT_1420a2690[];

extern "C" void sub_14175ad00() {
    DestroySetting<GameSettings>(fCombatCoverWaitLookOffsetDistance_Setting);
}
