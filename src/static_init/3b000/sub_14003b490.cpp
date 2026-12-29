// name: Setting_fCombatGroupOffensiveMultMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1598 is the setting "fCombatGroupOffensiveMultMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1598[];
extern "C" void Setting_fCombatGroupOffensiveMultMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b490() throw(...) {
    AddSetting<GameSettings>(fCombatGroupOffensiveMultMin_Setting);
    atexit(Setting_fCombatGroupOffensiveMultMin_AtExit);
}
