// name: Setting_fCombatCollectAlliesTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6918 is the setting "fCombatCollectAlliesTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6918[];

extern "C" void sub_141763400() {
    DestroySetting<GameSettings>(fCombatCollectAlliesTimer_Setting);
}
