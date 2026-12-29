// name: Setting_fCombatGrenadeBounceTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c98 is the setting "fCombatGrenadeBounceTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c98[];

extern "C" void sub_1417644e0() {
    DestroySetting<GameSettings>(fCombatGrenadeBounceTimeMin_Setting);
}
