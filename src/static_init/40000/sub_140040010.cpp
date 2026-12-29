// name: Setting_fCombatSearchCheckDestinationTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b48 is the setting "fCombatSearchCheckDestinationTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b48[];
extern "C" void Setting_fCombatSearchCheckDestinationTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040010() throw(...) {
    AddSetting<GameSettings>(fCombatSearchCheckDestinationTime_Setting);
    atexit(Setting_fCombatSearchCheckDestinationTime_AtExit);
}
