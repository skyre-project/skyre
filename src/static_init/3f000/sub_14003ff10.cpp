// name: Setting_fCombatSearchCheckDestinationDistanceMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b18 is the setting "fCombatSearchCheckDestinationDistanceMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b18[];
extern "C" void Setting_fCombatSearchCheckDestinationDistanceMid_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ff10() throw(...) {
    AddSetting<GameSettings>(fCombatSearchCheckDestinationDistanceMid_Setting);
    atexit(Setting_fCombatSearchCheckDestinationDistanceMid_AtExit);
}
