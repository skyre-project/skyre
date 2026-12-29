// name: Setting_fCombatThreatBufferRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37d0 is the setting "fCombatThreatBufferRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a37d0[];

extern "C" void sub_141760e80() {
    DestroySetting<GameSettings>(fCombatThreatBufferRadius_Setting);
}
