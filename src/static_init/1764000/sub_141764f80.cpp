// name: Setting_fCombatPathingLookAheadDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ae8 is the setting "fCombatPathingLookAheadDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ae8[];

extern "C" void sub_141764f80() {
    DestroySetting<GameSettings>(fCombatPathingLookAheadDelta_Setting);
}
