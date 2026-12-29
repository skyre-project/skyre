// name: Setting_fCombatAnticipatedLocationCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1688 is the setting "fCombatAnticipatedLocationCheckDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1688[];

extern "C" void sub_141758d20() {
    DestroySetting<GameSettings>(fCombatAnticipatedLocationCheckDistance_Setting);
}
