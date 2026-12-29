// name: Setting_fCombatBlockStartDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1aa8 is the setting "fCombatBlockStartDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1aa8[];

extern "C" void sub_141759b80() {
    DestroySetting<GameSettings>(fCombatBlockStartDistanceMin_Setting);
}
