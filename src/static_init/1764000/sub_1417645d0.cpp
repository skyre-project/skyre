// name: Setting_fCombatGuardRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bf0 is the setting "fCombatGuardRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4bf0[];

extern "C" void sub_1417645d0() {
    DestroySetting<GameSettings>(fCombatGuardRadiusMin_Setting);
}
