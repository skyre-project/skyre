// name: Setting_fCombatBuffMaxTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6978 is the setting "fCombatBuffMaxTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6978[];

extern "C" void sub_141763310() {
    DestroySetting<GameSettings>(fCombatBuffMaxTimer_Setting);
}
