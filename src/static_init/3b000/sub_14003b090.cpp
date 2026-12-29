// name: Setting_fCombatFlightMinimumRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1610 is the setting "fCombatFlightMinimumRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1610[];
extern "C" void Setting_fCombatFlightMinimumRange_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b090() throw(...) {
    AddSetting<GameSettings>(fCombatFlightMinimumRange_Setting);
    atexit(Setting_fCombatFlightMinimumRange_AtExit);
}
