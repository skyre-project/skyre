// name: Setting_fCombatSearchCheckDestinationDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b00 is the setting "fCombatSearchCheckDestinationDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b00[];
extern "C" void Setting_fCombatSearchCheckDestinationDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ff90() throw(...) {
    AddSetting<GameSettings>(fCombatSearchCheckDestinationDistanceMin_Setting);
    atexit(Setting_fCombatSearchCheckDestinationDistanceMin_AtExit);
}
